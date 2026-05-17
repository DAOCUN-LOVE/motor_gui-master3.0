#ifndef MOTORPANEL_H
#define MOTORPANEL_H

#include <QWidget>
#include <QThread>
#include <QLineEdit>
#include <QTextEdit>
#include <QPushButton>
#include <QCheckBox>
#include <QSpinBox>
#include <QTimer>
#include <QComboBox>
#include <QtCharts>
#include "MotorWorker.h"
#include "ConfigManager.h"

using namespace QtCharts;

class MotorPanel : public QWidget
{
    Q_OBJECT
public:
    explicit MotorPanel(int motorId, QWidget *parent = nullptr);
    ~MotorPanel();

    int motorId() const { return m_motorId; }
    void startMotor();
    void stopMotor();

signals:
    void removeRequested(int motorId);

private slots:
    void onStartClicked();
    void onStopClicked();
    void onApplyPidClicked();
    void onSetTargetClicked();
    void onDataReceived(float rpm, float current, float target);
    void onStatusMessage(const QString &msg);
    void updateSeriesVisibility();
    void onUiRefreshTick();
    void onConfigSelected(int index);
    void onSaveConfigClicked();
    void onDeleteConfigClicked();
    void refreshConfigList();

private:
    void setupUI();
    void updateCurve(float rpm, float current);

    int m_motorId;
    MotorWorker *m_worker = nullptr;
    QThread *m_workerThread = nullptr;
    ConfigManager *m_configManager = nullptr;

    QLineSeries *m_rpmSeries;
    QLineSeries *m_targetSeries;
    QLineSeries *m_currentSeries;
    QChartView *m_chartView;
    QLineEdit *m_kpEdit, *m_kiEdit, *m_kdEdit;
    QLineEdit *m_targetRpmEdit;
    QTextEdit *m_logWidget;
    QPushButton *m_startBtn, *m_stopBtn;
    QCheckBox *m_showTargetCheck;
    QCheckBox *m_showCurrentCheck;
    QSpinBox *m_refreshIntervalSpin = nullptr;
    QComboBox *m_configComboBox = nullptr;
    QLineEdit *m_configNameEdit = nullptr;

    QList<QPointF> m_rpmBuffer;
    QList<QPointF> m_targetBuffer;
    QList<QPointF> m_currentBuffer;
    qint64 m_timeCounter = 0;
    int m_logCount = 0;
    QTimer *m_uiRefreshTimer = nullptr;
    float m_latestRpm = 0.0f;
    float m_latestCurrent = 0.0f;
    float m_latestTarget = 0.0f;
    bool m_hasNewSample = false;
};

#endif
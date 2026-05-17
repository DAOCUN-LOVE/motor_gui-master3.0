#ifndef CONFIGMANAGER_H
#define CONFIGMANAGER_H

#include <QObject>
#include <QString>
#include <QStringList>
#include <QSettings>

struct PidConfig {
    QString name;
    float kp;
    float ki;
    float kd;
    float targetRad;
};

class ConfigManager : public QObject
{
    Q_OBJECT
public:
    explicit ConfigManager(QObject *parent = nullptr);
    ~ConfigManager();

    QStringList getConfigNames() const;
    PidConfig getConfig(const QString &name) const;
    void saveConfig(const QString &name, float kp, float ki, float kd, float targetRad);
    void deleteConfig(const QString &name);
    bool configExists(const QString &name) const;

signals:
    void configListChanged();

private:
    QString getConfigFilePath() const;

    QSettings *m_settings;
    static const QString s_configGroup;
};

#endif // CONFIGMANAGER_H
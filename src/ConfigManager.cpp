#include "ConfigManager.h"
#include <QCoreApplication>
#include <QFile>
#include <QDir>

const QString ConfigManager::s_configGroup = "Configs";

ConfigManager::ConfigManager(QObject *parent)
    : QObject(parent)
{
    QString configPath = getConfigFilePath();
    m_settings = new QSettings(configPath, QSettings::IniFormat, this);
}

ConfigManager::~ConfigManager()
{
}

QString ConfigManager::getConfigFilePath() const
{
    QString appDataPath = QDir::home().filePath(".config/motor_gui");
    QDir dir;
    if (!dir.exists(appDataPath)) {
        dir.mkpath(appDataPath);
    }
    return appDataPath + "/configs.ini";
}

QStringList ConfigManager::getConfigNames() const
{
    QStringList names;
    m_settings->beginGroup(s_configGroup);
    names = m_settings->childGroups();
    m_settings->endGroup();
    return names;
}

PidConfig ConfigManager::getConfig(const QString &name) const
{
    PidConfig config;
    config.name = name;
    config.kp = 500.0f;
    config.ki = 100.0f;
    config.kd = 0.2f;
    config.targetRad = 0.5f;

    m_settings->beginGroup(s_configGroup);
    m_settings->beginGroup(name);
    if (m_settings->contains("kp")) {
        config.kp = m_settings->value("kp").toFloat();
    }
    if (m_settings->contains("ki")) {
        config.ki = m_settings->value("ki").toFloat();
    }
    if (m_settings->contains("kd")) {
        config.kd = m_settings->value("kd").toFloat();
    }
    if (m_settings->contains("targetRad")) {
        config.targetRad = m_settings->value("targetRad").toFloat();
    }
    m_settings->endGroup();
    m_settings->endGroup();

    return config;
}

void ConfigManager::saveConfig(const QString &name, float kp, float ki, float kd, float targetRad)
{
    m_settings->beginGroup(s_configGroup);
    m_settings->beginGroup(name);
    m_settings->setValue("kp", kp);
    m_settings->setValue("ki", ki);
    m_settings->setValue("kd", kd);
    m_settings->setValue("targetRad", targetRad);
    m_settings->endGroup();
    m_settings->endGroup();
    m_settings->sync();
    emit configListChanged();
}

void ConfigManager::deleteConfig(const QString &name)
{
    m_settings->beginGroup(s_configGroup);
    m_settings->remove(name);
    m_settings->endGroup();
    m_settings->sync();
    emit configListChanged();
}

bool ConfigManager::configExists(const QString &name) const
{
    return getConfigNames().contains(name);
}
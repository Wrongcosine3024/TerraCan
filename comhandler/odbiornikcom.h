#ifndef ODBIORNIKCOM_H
#define ODBIORNIKCOM_H

#include <QObject>
#include <QtSerialPort/QSerialPort>
#include <QSerialPortInfo>
#include <qdir.h>
#include <qtimer.h>
#include "tctelemetry.h"

class OdbiornikCom : public QObject
{
    Q_OBJECT
public:
    explicit OdbiornikCom(QObject *parent = nullptr);

    //x
    QSerialPort *serialPort;

    //fx
    void parseComData();

public slots:
    void podlaczCom(const QString &portname);
    void rozlaczCom();
private:
    QByteArray daneCOM;
    QString podlaczonyCOM;
    QFile plikRaw;
private slots:
    void handlePortError(QSerialPort::SerialPortError error);
signals:
    void parsedData(TELEMETRY telemetria);
    void connResult(bool result, QString result_string);
    void portError(bool status, const QString &errormsg);
};

#endif // ODBIORNIKCOM_H

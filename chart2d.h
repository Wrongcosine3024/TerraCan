#ifndef CHART2D_H
#define CHART2D_H

#include <QObject>
#include "odbiornikcom.h"
#include "qcustomplot.h"

class chart2d : public QObject
{
    Q_OBJECT
public:
    explicit chart2d(QObject *parent = nullptr);
    QCustomPlot *plot_temp;
    QCustomPlot *plot_press;
    void addData(TELEMETRY telemetria);
    bool auto_scale = 0;
private:
    int iterator = 0;
    int osx;
signals:
};

#endif // CHART2D_H

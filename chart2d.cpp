#include "chart2d.h"

chart2d::chart2d(QObject *parent)
    : QObject{parent}
{
    plot_temp = new QCustomPlot;
    plot_press = new QCustomPlot;
    plot_temp->setInteraction(QCP::iRangeDrag, true);
    plot_temp->setInteraction(QCP::iRangeZoom, true);
    plot_temp->addGraph();
    plot_temp->yAxis->setRange(0,30);
    plot_press->addGraph();
    iterator++;
}

//zaimplementowac autoskalowanie pod przycisk

void chart2d::addData(TELEMETRY telemetria){
    plot_temp->graph(0)->addData(iterator, telemetria.temperature);
    plot_temp->rescaleAxes();
    plot_temp->replot();
    iterator++;
}
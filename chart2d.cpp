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
    plot_press->setInteraction(QCP::iRangeDrag, true);
    plot_press->setInteraction(QCP::iRangeZoom, true);
    plot_press->addGraph();
    plot_press->yAxis->setRange(800,1100);
    iterator++;

    QSettings settings;
    osx = settings.value("TerraCan/osx",50).toInt();
}

//zaimplementowac autoskalowanie pod przycisk

void chart2d::addData(TELEMETRY telemetria){

    plot_temp->graph(0)->addData(iterator, telemetria.temperature);
    plot_press->graph(0)->addData(iterator, telemetria.pressure);
    if(auto_scale == true){
        //plot_temp->rescaleAxes();
        //plot_press->rescaleAxes();
        plot_temp->xAxis->setRange(iterator,osx,Qt::AlignRight);
        plot_temp->graph(0)->rescaleValueAxis(false,true);
        plot_temp->yAxis->scaleRange(1.1, plot_temp->yAxis->range().center());

        plot_press->xAxis->setRange(iterator,osx,Qt::AlignRight);
        plot_press->graph(0)->rescaleValueAxis(false,true);
        plot_press->yAxis->scaleRange(1.1, plot_press->yAxis->range().center());
    }
    plot_press->replot();
    plot_temp->replot();
    iterator++;
}
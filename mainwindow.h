#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <qlistwidget.h>
#include "odbiornikcom_worker.h"
#include "physicshandler.h"
#include "mapwidget.h"
#include "chart3d.h"
#include "simwindow.h"
#include <QTimer>
#include <cmath>
#include <QPointer>
#include "chart2d.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;
    void comlistrefresh();

private slots:
    void on_com_list_itemClicked(QListWidgetItem *item);

    void on_COM_connect_toggled(bool checked);

    void refreshUI(const TELEMETRY &telemetria);    //odswieza konsole i mape

    void on_refresh_clicked();

    void connResult(bool result, QString result_string);

    void on_clear_clicked();

    void on_startSIM_clicked();

    void physConsole(QString line);

    void on_actionUstawienia_triggered();

    void on_pushButton_clicked();

    void on_powrot_clicked();

    void autoMode();

    void on_auto_mode_toggled(bool checked);

    void on_new_window_toggled(bool checked);

    void savetoCsv(const TELEMETRY &dane);

    void on_checkBox_stateChanged(int arg1);

    void on_pushButton_2_clicked();

private:
    Ui::MainWindow *ui;
    TELEMETRY aktualna_ramka;
    bool comStatus; //1 połączono
    OdbiornikWorker *comWorker;
    PhysicsHandler *pHandler = nullptr;
    std::vector<Output> simOutput;
    MapWidget *map_widget_class;
    Chart3D *wykres;
    chart2d *wykres2D;
    QTimer *autoModeTimeout;
    QPointer<simwindow> sim_console;
    QFile csvFile;
    QTextStream csvStream;
    void startCsv();
    void stopCsv();
};
#endif // MAINWINDOW_H

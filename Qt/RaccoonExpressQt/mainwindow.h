#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <vector>

#include "delivery.h"

QT_BEGIN_NAMESPACE

namespace Ui
{
class MainWindow;
}

QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void addDelivery();
    void markDelivered();
    void removeDelivery();

private:
    Ui::MainWindow *ui;

    // Guarda as entregas cadastradas
    std::vector<Delivery> deliveries;

    void updateCounters();
};

#endif
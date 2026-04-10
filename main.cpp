#include "mainwindow.h"

#include <QApplication>

#include "server.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Server s;
    s.show();
//    MainWindow w;
//    w.show();
    return a.exec();
}

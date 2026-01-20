#include <QApplication>
#include <QPushButton>
#include "include/widget.h"
#include "QLabel"
int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    widget w;
    w.show();
    return QApplication::exec();
}
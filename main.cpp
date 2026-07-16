#include "login.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    a.setStyleSheet(
        "QMessageBox {"
        "background-color: white;"
        "color: #2c3e50;"
        "}"

        "QMessageBox QLabel {"
        "color: #2c3e50;"
        "font-size: 14px;"
        "}"

        "QPushButton {"
        "color: white;"
        "}"
        );
    Login w;
    w.show();
    return QApplication::exec();
}


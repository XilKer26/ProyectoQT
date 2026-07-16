#ifndef MOSTRAR_H
#define MOSTRAR_H

#include <QDialog>

namespace Ui {
class mostrar;
}

class mostrar : public QDialog
{
    Q_OBJECT

public:
    explicit mostrar(QWidget *parent = nullptr);
    ~mostrar();

private slots:

    void on_btnRegresar_clicked();

private:
    Ui::mostrar *ui;
};

#endif // MOSTRAR_H

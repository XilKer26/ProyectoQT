#ifndef MODIFICAR_H
#define MODIFICAR_H

#include <QDialog>

namespace Ui {
class modificar;
}

class modificar : public QDialog
{
    Q_OBJECT

public:
    explicit modificar(QWidget *parent = nullptr);
    ~modificar();

private slots:
    void on_btnModificar_clicked();

    void on_btnRegresar_clicked();

private:
    Ui::modificar *ui;
};

#endif // MODIFICAR_H

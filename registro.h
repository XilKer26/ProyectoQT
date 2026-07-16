#ifndef REGISTRO_H
#define REGISTRO_H

#include <QDialog>

namespace Ui {
class registro;
}

class registro : public QDialog
{
    Q_OBJECT

public:
    explicit registro(QWidget *parent = nullptr);
    ~registro();

private slots:
    void on_btnGuardar_clicked();

    void on_btnLimpiar_clicked();

    void on_btnRegresar_clicked();

private:
    Ui::registro *ui;
};

#endif // REGISTRO_H

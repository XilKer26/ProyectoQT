#ifndef MENU_H
#define MENU_H

#include <QDialog>

namespace Ui {
class menu;
}

class menu : public QDialog
{
    Q_OBJECT

public:
    explicit menu(QWidget *parent = nullptr);
    ~menu();

private slots:
    void on_btnRegistrar_clicked();

    void on_btnMostrar_clicked();

    void on_btnModificar_clicked();

    void on_btnEliminar_clicked();

    void on_btnSalir_clicked();

private:
    Ui::menu *ui;
};

#endif // MENU_H

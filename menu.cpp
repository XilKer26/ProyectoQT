#include "menu.h"
#include "ui_menu.h"
#include "registro.h"
#include "mostrar.h"
#include "modificar.h"
#include "eliminar.h"
#include "login.h"

#include <QMessageBox>

menu::menu(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::menu)
{
    ui->setupUi(this);
}

menu::~menu()
{
    delete ui;
}

void menu::on_btnRegistrar_clicked()
{
    registro *r = new registro();
    r -> show();

    this -> hide();
}

void menu::on_btnMostrar_clicked()
{
    mostrar *m = new mostrar();
    m -> show();

    this -> hide();
}

void menu::on_btnModificar_clicked()
{
    modificar *m = new modificar();
    m -> show();

    this -> hide();
}

void menu::on_btnEliminar_clicked()
{
    eliminar *e = new eliminar();
    e -> show();

    this -> hide();
}
void menu::on_btnSalir_clicked()
{
    Login *l = new Login();
    l -> show();

    this -> close();
}


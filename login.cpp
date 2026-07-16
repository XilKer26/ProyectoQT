#include "login.h"
#include "./ui_login.h"
#include "menu.h"

#include <QMessageBox>

Login::Login(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Login)
{
    ui->setupUi(this);
}

Login::~Login()
{
    delete ui;
}

void Login::on_btnIngresar_clicked()
{
    QString usuario = ui -> txtUsuario -> text();
    QString clave = ui -> txtClave -> text();

    if(usuario.isEmpty() || clave.isEmpty())
    {
        QMessageBox :: warning(this,
                              "Campo vacíos",
                              "Ingrese usuario y contraseña.");
        return;
    }

    if(usuario == "admin" && clave == "1234")
    {
        menu *ventana = new menu();
        ventana -> show();

        this -> hide();
    }

    else
    {
        QMessageBox :: critical(this,
                               "Error",
                               "Usuario o contraseña incorrectas. ");


        ui -> txtClave -> clear();
        ui -> txtClave -> setFocus();
    }
}


void Login::on_btnSalir_clicked()
{
    close();
}


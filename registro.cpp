#include "registro.h"
#include "ui_registro.h"
#include "funcionesarchivo.h"
#include "menu.h"

#include <QMessageBox>

registro::registro(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::registro)
{
    ui->setupUi(this);
}

registro::~registro()
{
    delete ui;
}

void registro::on_btnGuardar_clicked()
{
    if(ui->txtCodigo->text().isEmpty() ||
        ui->txtTitulo->text().isEmpty() ||
        ui->txtAutor->text().isEmpty() ||
        ui->txtAnio->text().isEmpty() ||
        ui->txtEditorial->text().isEmpty())
    {
        QMessageBox::warning(this,
                             "error",
                             "complete todos los campos");

        return;
    }

    bool ok;

    int anio = ui->txtAnio->text().toInt(&ok);

    if(!ok)
    {
        QMessageBox::warning(this,
                             "error",
                             "el año debe ser numérico");

        return;
    }

    libro l;

    l.codigo = ui->txtCodigo->text();
    l.titulo = ui->txtTitulo->text();
    l.autor = ui->txtAutor->text();
    l.anio = anio;
    l.editorial = ui->txtEditorial->text();

    FuncionesArchivo archivo;
    archivo.guardarLibro(l);

    QMessageBox::information(this,
                             "correcto",
                             "libro registrado");

    ui->txtCodigo->clear();
    ui->txtTitulo->clear();
    ui->txtAutor->clear();
    ui->txtAnio->clear();
    ui->txtEditorial->clear();

    ui->txtCodigo->setFocus();
}


void registro::on_btnLimpiar_clicked()
{
    {
        ui->txtCodigo->clear();
        ui->txtTitulo->clear();
        ui->txtAutor->clear();
        ui->txtAnio->clear();
        ui->txtEditorial->clear();

        ui->txtCodigo->setFocus();
    }
}

void registro::on_btnRegresar_clicked()
{
    menu *ventana = new menu();
    ventana -> show();
    this -> close();
}

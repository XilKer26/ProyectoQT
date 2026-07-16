#include "modificar.h"
#include "ui_modificar.h"
#include "funcionesarchivo.h"
#include <QMessageBox>
#include "menu.h"

modificar::modificar(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::modificar)
{
    ui->setupUi(this);
}

modificar::~modificar()
{
    delete ui;
}


void modificar::on_btnModificar_clicked()
{
    if(ui->txtCodigo->text().isEmpty() ||
        ui->txtTitulo->text().isEmpty() ||
        ui->txtAutor->text().isEmpty() ||
        ui->txtAnio->text().isEmpty() ||
        ui->txtEditorial->text().isEmpty())
    {
        QMessageBox::warning(this,
                             "Error",
                             "Complete todos los campos");

        return;
    }


    bool ok;

    int anio = ui->txtAnio->text().toInt(&ok);


    if(!ok)
    {
        QMessageBox::warning(this,
                             "Error",
                             "El año debe ser numérico");

        return;
    }


    libro l;


    l.codigo = ui->txtCodigo->text();
    l.titulo = ui->txtTitulo->text();
    l.autor = ui->txtAutor->text();
    l.anio = anio;
    l.editorial = ui->txtEditorial->text();



    FuncionesArchivo archivo;

    archivo.modificarLibro(l);


    QMessageBox::information(this,
                             "Correcto",
                             "Libro modificado");
}
void modificar::on_btnRegresar_clicked()
{
    menu *ventana = new menu();
    ventana -> show();
    this -> close();
}

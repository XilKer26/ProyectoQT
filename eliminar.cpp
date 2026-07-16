#include "eliminar.h"
#include "ui_eliminar.h"
#include "funcionesarchivo.h"
#include <QMessageBox>
#include "menu.h"

eliminar::eliminar(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::eliminar)
{
    ui->setupUi(this);
}

eliminar::~eliminar()
{
    delete ui;
}

void eliminar::on_btnLimpiar_clicked()
{
    if(ui->txtCodigo->text().isEmpty())
    {
        QMessageBox::warning(this,
                             "Error",
                             "Ingrese el código del libro");

        return;
    }


    QString codigo = ui->txtCodigo->text();


    FuncionesArchivo archivo;

    archivo.eliminarLibro(codigo);


    QMessageBox::information(this,
                             "Correcto",
                             "Libro eliminado");


    ui->txtCodigo->clear();
}


void eliminar::on_btnRegresar_clicked()
{
    menu *ventana = new menu();
    ventana -> show();
    this -> close();
}


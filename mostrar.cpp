#include "mostrar.h"
#include "ui_mostrar.h"
#include "funcionesarchivo.h"
#include <vector>
#include "menu.h"

mostrar::mostrar(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::mostrar)
{
    ui->setupUi(this);
    FuncionesArchivo archivo;

    std::vector<libro> libros = archivo.leerLibros();


    QString texto;


    for(libro l : libros)
    {
        texto += "Codigo: " + l.codigo + "\n";
        texto += "Titulo: " + l.titulo + "\n";
        texto += "Autor: " + l.autor + "\n";
        texto += "Año: " + QString::number(l.anio) + "\n";
        texto += "Editorial: " + l.editorial + "\n";
        texto += "---------------------\n";
    }


    ui->txtMostrar->setText(texto);
}

mostrar::~mostrar()
{
    delete ui;
}

void mostrar::on_btnRegresar_clicked()
{
    menu *ventana = new menu();
    ventana -> show();
    this -> close();
}


#include "funcionesarchivo.h"
#include <fstream>
#include <QDebug>
#include "sstream"


using namespace std;

void FuncionesArchivo::guardarLibro(const libro & l)
{
    ofstream archivo("libros.txt", ios::app);

    if(!archivo.is_open())
    {
        qDebug() << "No se pudo abrir el archivo";
        return;
    }

    archivo << l.codigo.toStdString() << ";"
            << l.titulo.toStdString() << ";"
            << l.autor.toStdString() << ";"
            << l.anio << ";"
            << l.editorial.toStdString()
            << endl;

    archivo.close();

    qDebug() << "Libro guardado correctamente";
}

vector<libro> FuncionesArchivo::leerLibros()
{
    vector<libro> lista;

    ifstream archivo("libros.txt");

    if(archivo.is_open())
    {
        string linea;

        while(getline(archivo,linea))
        {
            stringstream ss(linea);

            string codigo;
            string titulo;
            string autor;
            string anio;
            string editorial;


            getline(ss,codigo,';');
            getline(ss,titulo,';');
            getline(ss,autor,';');
            getline(ss,anio,';');
            getline(ss,editorial,';');


            libro l;

            l.codigo = QString::fromStdString(codigo);
            l.titulo = QString::fromStdString(titulo);
            l.autor = QString::fromStdString(autor);
            l.anio = stoi(anio);
            l.editorial = QString::fromStdString(editorial);


            lista.push_back(l);
        }

        archivo.close();
    }

    return lista;
}

void FuncionesArchivo::modificarLibro(const libro &l)
{
    vector<libro> libros = leerLibros();

    ofstream archivo("libros.txt");

    if(archivo.is_open())
    {
        for(libro libroActual : libros)
        {
            if(libroActual.codigo == l.codigo)
            {
                libroActual = l;
            }

            archivo << libroActual.codigo.toStdString() << ";"
                    << libroActual.titulo.toStdString() << ";"
                    << libroActual.autor.toStdString() << ";"
                    << libroActual.anio << ";"
                    << libroActual.editorial.toStdString()
                    << endl;
        }

        archivo.close();
    }
}

void FuncionesArchivo::eliminarLibro(QString codigo)
{
    vector<libro> libros = leerLibros();

    ofstream archivo("libros.txt");

    if(archivo.is_open())
    {
        for(libro l : libros)
        {
            if(l.codigo != codigo)
            {
                archivo << l.codigo.toStdString() << ";"
                        << l.titulo.toStdString() << ";"
                        << l.autor.toStdString() << ";"
                        << l.anio << ";"
                        << l.editorial.toStdString()
                        << endl;
            }
        }

        archivo.close();
    }
}
#ifndef FUNCIONESARCHIVO_H
#define FUNCIONESARCHIVO_H

#include "libro.h"
#include <vector>

class FuncionesArchivo
{
public:
    void guardarLibro(const libro & libro);
    std::vector<libro> leerLibros();
    void modificarLibro(const libro &libro);
    void eliminarLibro(QString codigo);
};

#endif // FUNCIONESARCHIVO_H

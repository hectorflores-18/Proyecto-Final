#ifndef Busqueda_H
#define Busqueda_H

#include<stdio.h>

#include "Funciones/Libros/Libros_H.h"

int buscarInterLibroId(const Libro inventario[], int totalLibros, int idBuscado);
void buscarPorId(const Libro inventario[], int totalLibros);

void buscarPorNombre(const Libro inventario[], int totalLibros);

#endif
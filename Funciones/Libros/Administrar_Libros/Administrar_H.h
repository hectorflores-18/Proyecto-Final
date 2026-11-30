#ifndef Administrar_H
#define Administrar_H

#include "Funciones/Libros/Libros_H.h"

void solicitudAgregar(Libro inventario[], int *totalLibros, int *siguienteId);


void agregarLibro(Libro inventario[], int *totalLibros, int *siguienteId, const char *titulo, int cantidad);
void cambiarCantidades(Libro inventario[], int totalLibros);

#endif
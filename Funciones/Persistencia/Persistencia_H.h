#ifndef Persistencia_H
#define Persistencia_H

#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Alumnos/Alumnos_H.h"

#define Archivo_Libros "Data/libros.dat"
#define Archivo_Prestamos "Data/Prestamos.dat"

void cargarDatos(Libro inventario[], int *totalLibros, Prestamo prestamos[], int *totalPrestamos);
void guardarDatos(const Libro inventario[], int totalLibros, const Prestamo prestamos[], int totalPrestamos);

#endif
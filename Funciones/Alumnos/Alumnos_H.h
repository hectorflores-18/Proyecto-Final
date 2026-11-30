#ifndef Alumnos_H
#define Alumnos_H

#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Tiempo/Tiempo_H.h"

#define Max_Prestamos 100
#define Dias_Prestamo 7

typedef struct {
    char alumno[80];
    int idLibro;
    Fecha fechaPrestamo;
    Fecha fechaLimite;
    int devuelto; // 0 = activo y 1 = devuelto
} Prestamo;

void registrarPrestamo(Libro inventario[], int totalLibros, Prestamo prestamos[], int *totalPrestamos);
void listarPrestamosVigentes(Libro inventario[], int totalLibros, Prestamo prestamos[], int totalPrestamos);
void listarPrestamosVencidos(Libro inventario[], int totalLibros, Prestamo prestamos[], int totalPrestamos);
void menuAlumnos(Libro inventario[], int totalLibros, Prestamo prestamos[], int *totalPrestamos);


#endif
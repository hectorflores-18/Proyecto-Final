#ifndef Alumnos_H
#define Alumnos_H

#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Tiempo/Tiempo_H.h"

#define Max_Prestamos 100
#define Dias_Prestamo 7

<<<<<<< HEAD
=======
#define MAX_NOMBRE_ALUMNO 80

>>>>>>> c17a9d98ca9e70fa6b041fff202212e083380cb0
typedef struct {
    char alumno[80];
    int idLibro;
    Fecha fechaPrestamo;
    Fecha fechaLimite;
    int devuelto; // 0 = activo y 1 = devuelto
} Prestamo;

<<<<<<< HEAD
=======
typedef struct {
    int id;
    int idLibro;
    char alumno[MAX_NOMBRE_ALUMNO];
    int dia;
    int mes;
    int anio;
    int estado; // 1 = activo / con adeudo, 0 = devuelto / liquidado
} Prestamo;

>>>>>>> c17a9d98ca9e70fa6b041fff202212e083380cb0
void registrarPrestamo(Libro inventario[], int totalLibros, Prestamo prestamos[], int *totalPrestamos);
void listarPrestamosVigentes(Libro inventario[], int totalLibros, Prestamo prestamos[], int totalPrestamos);
void listarPrestamosVencidos(Libro inventario[], int totalLibros, Prestamo prestamos[], int totalPrestamos);
void menuAlumnos(Libro inventario[], int totalLibros, Prestamo prestamos[], int *totalPrestamos);
<<<<<<< HEAD

=======
void devolverYLiquidarAdeudo(Libro inventario[], int totalLibros, Prestamo prestamos[], int totalPrestamos);
>>>>>>> c17a9d98ca9e70fa6b041fff202212e083380cb0

#endif
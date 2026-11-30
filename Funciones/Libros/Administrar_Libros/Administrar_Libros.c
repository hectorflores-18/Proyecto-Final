#include <stdio.h>
#include <string.h>

#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Libros/Busqueda/Busqueda_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"

void agregarLibro(Libro inventario[], int *totalLibros, int *siguienteId, const char *titulo, int cantidad){

    if(*totalLibros >= Max_Libros || cantidad < 0){
        printf("\n  No se pudo registrar el libro.\n");
        return;
    }

    Libro *nuevo = &inventario[*totalLibros];
    nuevo->id = *siguienteId;
    (*siguienteId)++;

    strncpy(nuevo->titulo, titulo, Max_Titulo - 1);
    nuevo->titulo[Max_Titulo - 1] = '\0';
    nuevo->ejemplaresTotales = cantidad;
    nuevo->ejemplaresDisponibles = cantidad;
    nuevo->vecesPrestado = 0;
    nuevo->prestamosMes = 0;

    (*totalLibros)++;

    printf("\n  Libro registrado con ID %04d.\n", nuevo->id);

} 


void cambiarCantidades(Libro inventario[], int totalLibros){

    if (totalLibros <= 0) {
        printf("\n  No hay libros registrados en el inventario.\n");
        return;
    }

    int idBuscado = leerEntero("\n  Ingrese el ID del libro a modificar: ", 1, 9999);
    int indice = buscarInterLibroId(inventario, totalLibros, idBuscado);

    if (indice == -1) {
        printf("\n  No se encontro ningun libro con ID %04d.\n", idBuscado);
        return;
    }

    Libro *libro = &inventario[indice];
    printf("\n  --- Libro seleccionado ---\n");
    printf("  ID:          %04d\n", libro->id);
    printf("  Titulo:      %s\n", libro->titulo);
    printf("  Disponibles: %d / %d\n", libro->ejemplaresDisponibles, libro->ejemplaresTotales);

    printf("\n  1. Sumar ejemplares\n");
    printf("  2. Restar ejemplares\n");
    printf("  3. Cancelar\n\n");
    printf("  Elija una opcion: ");
    int opcion = leerOpcion(1, 3);

    if (opcion == 3) {
        printf("\n  Operacion cancelada.\n");
        return;
    }

if (opcion == 1) {

        if (libro->ejemplaresTotales >= Max_Ejemplares_Libro) {
            printf("\n  Este libro ya alcanzo el maximo de %d ejemplares.\n", Max_Ejemplares_Libro);
            return;
        }

        int maxAgregar = Max_Ejemplares_Libro - libro->ejemplaresTotales;
        int cantidad = leerEntero("\n  Cantidad de ejemplares a agregar: ", 1, maxAgregar);

        libro->ejemplaresTotales += cantidad;
        libro->ejemplaresDisponibles += cantidad;

        printf("\n  Ejemplares actualizados. Ahora hay %d / %d disponibles.\n", libro->ejemplaresDisponibles, libro->ejemplaresTotales);
       
        return;
    
    }

    if (libro->ejemplaresDisponibles <= 0) {

        printf("\n  No hay ejemplares disponibles para dar de baja.\n");
        return;

    }

    int cantidad = leerEntero("\n  Cantidad de ejemplares a restar: ", 1, libro->ejemplaresDisponibles);
    
    libro->ejemplaresDisponibles -= cantidad;
    libro->ejemplaresTotales -= cantidad;
    printf("\n  Ejemplares actualizados. Ahora hay %d / %d disponibles.\n", libro->ejemplaresDisponibles, libro->ejemplaresTotales);

}
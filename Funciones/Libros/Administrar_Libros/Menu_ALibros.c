#include <stdio.h>

#include "Funciones/Diseno/Diseno_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Libros/Administrar_Libros/Administrar_H.h"


void menuALibros (Libro inventario[], int *totalLibros, int *siguienteId){

    int opcion;

    do
    {
        
        menuDALibros();

        opcion = leerOpcion(1, 3);

        switch (opcion)
        {
            case 1:

                solicitudAgregar(inventario, totalLibros, siguienteId);
                break;

            case 2:
                
                cambiarCantidades(inventario, *totalLibros);
                break;

            case 3:
                printf("Volviendo al menu de libros...\n");
                break;
        }

    } while (opcion != 3);

}
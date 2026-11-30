#include <stdio.h>

#include "Funciones/Diseno/Diseno_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"

void menuLibros (Libro inventario[], int *totalLibros, int *siguienteId){

    int opcion;

    do
    {
        
        menuDLibros();

        opcion = leerOpcion(1, 4);

        switch (opcion)
        {
            case 1:
                
                mostrarInventario(inventario, *totalLibros);
                break;

            case 2:
                
                menuBLibro(inventario, *totalLibros);
                break;

            case 3:

                menuALibros(inventario, totalLibros, siguienteId);
                break;

            case 4:
                break;
        }

    } while (opcion != 4);

}
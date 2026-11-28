#include <stdio.h>

#include "Funciones/Diseno/Diseno_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"

void menuLibros (){

    int opcion;

    do
    {
        
        menuDLibros();

        opcion = leerOpcion(1, 4);

        switch (opcion)
        {
            case 1:
                printf("INVENTARIO\n");
                break;

            case 2:
                printf("BUSQUEDA\n");

                break;

            case 3:
                printf("ADMINISTRAR LIBROS\n");
                break;

            case 4:
                break;
        }

    } while (opcion != 4);

}
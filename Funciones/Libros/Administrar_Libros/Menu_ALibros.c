#include <stdio.h>

#include "Funciones/Diseno/Diseno_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"

void menuLibros (){

    int opcion;

    do
    {
        
        menuDALibros();

        opcion = leerOpcion(1, 3);

        switch (opcion)
        {
            case 1:
                printf("AGREGAR LIBRO\n");
                break;

            case 2:
                printf("EDITAR CANTIDADES\n");

                break;

            case 3:
                break;
        }

    } while (opcion != 3);

}
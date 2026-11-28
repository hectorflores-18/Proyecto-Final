#include <stdio.h>

#include "Funciones/Diseno/Menus_Diseno.h"

int main (){

    printf("Hola5");
    printf("Hola6");


    int a=1;
    
    printf("Hola2");

    do
    {
        int opc;
        
        Menu1();

        scanf("%d", &opc);
        switch (opc)
        {
            case 1:
                printf("LIBROS\n");
                break;

            case 2:
                printf("ALUMNOS\n");

                break;

            case 3:
                printf("ESTADISTICAS\n");
                break;

            case 4:
                a=0;
                break;
        }

    } while (a);

    return 0;
    }
#include <stdio.h>

int main (){

    switch (opciones)
    {
    case constant expression:
        /* code */
        break;
    
    do
    {
        int opc;
        printf("Elige una opcion\n");
        printf(" 1.Libros\n 2.Alumnos\n 3.Estadisticas\n 4.Salir\n Opcion: ");
        scanf("%d", &opc);
        switch (opc)
        {
            case 1:
                printf ("LIBROS\n");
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

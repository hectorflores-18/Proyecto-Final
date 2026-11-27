#include <stdio.h>

int main (){

    int a=1;
    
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
                 printf (" 1.Prestamos de libros\n 2.Retado de libro\n 3.Salir\n Opcion: ");
                scanf ("%d",&opc);
                do{
                    switch(opc)
                    {
                    case 1:
                        printf("PRESTAMOS DE LIBROS\n");
                        break;

                    case 2:
                        printf("RETARDO DE LIBROS\n");
                            printf ("Nombre del alumnno: ");
                            scanf(" %[^\n]",Datos.nombre );

                            printf ("Libro a prestado: ");
                            scanf(" %[^\n]",Datos.Libro );

                            printf ("ID del libro: ");
                            scanf("%d",&Datos.ID );

                           printf("\nAlumno: %s | Libro: %s | ID: %d\n", Datos.nombre, Datos.Libro, Datos.ID);
                        break;

                    case 3:
                        a=0;
                        break;

                }while (a);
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

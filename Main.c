#include <stdio.h>
#include<string.h>
#define MAX_PRESTAMOS 100

typedef struct{
        char alumno[80];
        char libro[80];
        char fechaPrestamo[25];
} Prestamo;

int main (){
    Prestamo Prestamos[MAX_PRESTAMOS];
    int totalPrestamos=0;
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
                  int b=1;
               int opcSub;
               do{
                printf("ALUMNOS\n");
                 printf (" 1.Prestamos de libros\n 2.Retardo de libro\n 3.Salir\n Opcion: ");
                scanf ("%d",&opcSub);

                    switch(opcSub)
                    {
                    case 1:
                        printf("PRESTAMOS DE LIBROS\n");
                        if (totalPrestamos < MAX_PRESTAMOS){
                            printf("Nombre del alumno:\n");
                            scanf(" %79[^\n", Prestamos[totalPrestamos].alumno);

                            printf("Libro prestado:\n");
                            scanf( " %79[^\n]", Prestamos[totalPrestamos].libro);

                            printf("Fecha de prestamo (dd/mm/aaaa):\n");
                            scanf(" %24s", Prestamos[totalPrestamos].fechaPrestamo);

                            totalPrestamos++;
                        } else{
                            printf("Limite de prestamos alcanzado.\n");
                        }
                        b=0;
                        break;
                    case 2:
                        printf("RETARDO DE LIBROS\n");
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

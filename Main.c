#include <stdio.h>
#include<string.h>
#define MAX_PRESTAMOS 100

typedef struct{
        char alumno[80];
        char libro[80];
        char fechaPrestamo[25];
        int ID;
} Prestamo;

int main (){
    Prestamo Prestamos[MAX_PRESTAMOS];
    int totalPrestamos=0;
    int a=1, b=1;

    do
    {
        int opc,opcSub;
        printf("Elige una opcion\n");
        printf(" 1.Libros\n 2.Alumnos\n 3.Estadisticas\n 4.Salir\n Opcion: ");
        scanf("%d", &opc);
        switch (opc)
        {
            case 1:
                printf ("LIBROS\n");
                break;

            case 2:
               int opcSub;
               do{
                printf("ALUMNOS\n");
                 printf (" 1.Prestamos de libros\n 2.Retardo de libro\n 3.Salir\n Opcion: ");
                scanf ("%d",&opcSub);

                    switch(opcSub)
                    {
                    case 1:
                        printf("PRESTAMOS DE LIBROS\n");
                        if (totalPrestamos <MAX_PRESTAMOS){
                            printf("Nombre del alumno: ");
                            scanf(" %79[^\n]", Prestamos[totalPrestamos].alumno);


                            printf("Libro prestado: ");
                            scanf( " %79[^\n]",Prestamos[totalPrestamos].libro);

                            printf("ID del libro prestado: ");
                            scanf( "%d",&Prestamos[totalPrestamos].ID);

                            printf("Fecha de prestamo (dd/mm/aaaa): ");
                            scanf("%24s", Prestamos[totalPrestamos].fechaPrestamo);

                            totalPrestamos++;
                        }
                        else{
                            printf("Limite de prestamos alcanzado.\n");
                        }
                        break;

                    case 2:
                        printf("RETARDO DE LIBROS\n");
                        for (int i=0; i<totalPrestamos;i++){
                            printf ("Nombre del alumnno:%s ", Prestamos[i].alumno);
                            printf ("\nLibro a prestado: %s", Prestamos[i].libro);
                            printf ("\nID del libro: %d",Prestamos[i].ID);
                            printf ("\nFecha de prestamo: %s",Prestamos[i].fechaPrestamo);
                        }
                        break ;


                    case 3:
                        b=0;
                        break;
                    }

                }while (b==1);


            case 3:
                printf("ESTADISTICAS\n");
                break;

            case 4:
                a=0;
                break;
        }

    } while (a==1);

    return 0;
}

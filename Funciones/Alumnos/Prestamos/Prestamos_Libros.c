#include <stdio.h>
#define MAX_PRESTAMOS 100

typedef struct{
        char alumno[80];
        char libro[80];
        char fechaPrestamo[25];
        int ID;
} Prestamo;

int submenu(){

    Prestamo Prestamos[MAX_PRESTAMOS];
    int totalPrestamos=0;
    int a=1, b=1;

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
        }
    } while (a);

}

        

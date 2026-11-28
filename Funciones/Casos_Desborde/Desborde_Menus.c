#include <stdio.h>

int leerOpcion(int min, int max) {
    
    int opcion;
    int leidos;

    while (1) {
        leidos = scanf("%d", &opcion);

        if (leidos == 1 && opcion >= min && opcion <= max) {
            while (getchar() != '\n');
            return opcion;
        }

        printf("\n  Entrada no valida. Ingrese un numero entre %d y %d: ", min, max);
        while (getchar() != '\n');
    }
}
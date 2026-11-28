#include <stdio.h>

int leerEntero(const char *mensaje, int minimo, int maximo) {

    int valor;
    int bandera;

    do
    {
        printf("%s", mensaje);
        bandera = scanf("%d", &valor);
        while (getchar() != '\n');

        if(bandera != 1){
            printf("  Error: ingrese un numero entero valido.\n");
        } else if (valor < minimo || valor > maximo) {
            printf("  Error: el valor debe estar entre %d y %d.\n", minimo, maximo);
        }

    } while (bandera != 1 || valor < minimo || valor > maximo);
    
    return valor;

}
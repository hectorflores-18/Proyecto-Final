#include <stdio.h>

int main (){

    int salida = 0;
    int opcion;

    do
    {
        
        menuDMain();

        scanf("%d", &opcion);

        switch (opcion)
        {
            case 1:
                menuLibros();
                break;

            case 2:
                printf("ALUMNOS\n");

                break;

            case 3:
                printf("ESTADISTICAS\n");
                break;

            case 4:
                salida = 1;
                break;
        }

    } while (salida);

    return 0;
}
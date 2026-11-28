#include <stdio.h>

int menuLibros (){

    int salida = 0;
    int opcion;

    do
    {
        
        menuDLibros();

        scanf("%d", &opcion);

        switch (opcion)
        {
            case 1:
                printf("BUSQUEDA\n");
                break;
            
            case 2:
                printf("ADMINISTRAR LIBROS\n");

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
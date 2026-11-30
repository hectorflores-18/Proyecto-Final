#include <stdio.h>
#include "Funciones/Estadisticas/Estadisticas_H.h"

void menuEstadisticas(Libro inventario[], int totalLibros){

    int opcion;

    do{
        printf("Estadisticas\n");
        printf("1.-libro mas prestado\n");
        printf("2.-Salir\n");
        scanf("%d", &opcion);

        switch(opcion){

      case 1:
             mostrarLibroMasPrestado(inventario, totalLibros);
             break;

      case 2:
            printf("Saliendo de estadisticas\n");
             break;

     default:
      printf("opcion no valida\n");
     break;
        }
      //while se sale al seleccionar la opcion 2
    }while(opcion != 2);
}

#include <stdio.h>

#include "Funciones/Diseno/Diseno_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"


int main (){

    Libro inventario[Max_Libros];
    int totalLibros = 0;                    // Se necesita guardar <----------
    int siguienteId = 1;                    // Se necesita guardar <----------
    //    FILE *archivo = fopen("datos.txt", "w");

    //if (archivo == NULL) {
    
    //printf("Error al abrir el archivo\n");
    
    //return 1;
    
    //}

    //fprint

    // Se va a ejecutar la carga de datos <-------

    int opcion;
    

    do
    {
        
        menuDMain();

        opcion = leerOpcion(1, 4);

        switch (opcion)
        {
            case 1:
                menuLibros();
                break;

            case 2:
                //Debe de redirigir a menu alumnos
                printf("ALUMNOS\n");

                break;

            case 3:
                //Debe redirigir a menu estadisticas
                printf("ESTADISTICAS\n");
                break;

            case 4:
                //Guardar datos y salir
                
                break;
        }

    } while (opcion != 4);

    return 0;
}

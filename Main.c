#include <stdio.h>

#include "Funciones/Diseno/Diseno_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"



int main (){

<<<<<<< HEAD
    int a=1;

    do
    {
        int opc;

        menu1();
=======
    Libro inventario[Max_Libros];
    int totalLibros = 0;                    // Se necesita guardar <----------
    int siguienteId = 1;                    // Se necesita guardar <----------

    // Se va a ejecutar la carga de datos <-------

    int opcion;
    

    do
    {
        
        menuDMain();
>>>>>>> Hector

        opcion = leerOpcion(1, 4);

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
                break;
        }

    } while (opcion != 4);

    return 0;
}
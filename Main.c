#include <stdio.h>

#include "Funciones/Diseno/Diseno_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Alumnos/Alumnos_H.h"
#include "Funciones/Estadisticas/Estadisticas_H.h"
#include "Funciones/Persistencia/Persistencia_H.h"


int main (){

    Libro inventario[Max_Libros];
    int totalLibros = 0;
    int siguienteId = 1;
    
    Prestamo prestamos[Max_Prestamos];
    int totalPrestamos = 0;

    cargarDatos(inventario, &totalLibros, prestamos, &totalPrestamos);

    int opcion;

    do
    {
        
        menuDMain();

        opcion = leerOpcion(1, 4);

        switch (opcion)
        {
            case 1:
                menuLibros(inventario, &totalLibros, &siguienteId);
                break;

            case 2:
                
                menuAlumnos(inventario, totalLibros, prestamos, &totalPrestamos);

                break;

            case 3:
                
                libroMasPrestadoDelMes(inventario, totalLibros, prestamos, totalPrestamos);
                break;

            case 4:
                
                guardarDatos(inventario, totalLibros, prestamos, totalPrestamos);
                printf("\nGuardando datos y saliendo...\n\n");
                
                break;
        }

    } while (opcion != 4);

    return 0;
}

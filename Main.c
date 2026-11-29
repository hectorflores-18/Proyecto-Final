#include <stdio.h>
//Los relative path son estos(osea las direcciones de los archivos)
#include "Funciones/Diseno/Diseno_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Estadisticas/Estadisticas_H.h



int main (){

    Libro inventario[Max_Libros];
    Prestamo Prestamos[MAX_PRESTAMOS]
    
    int totalLibros = 0;                    // Se necesita guardar <----------
    int siguienteId = 1;                    // Se necesita guardar <----------
    int totalPrestamos = 0;
    
    // Se va a ejecutar la carga de datos <-------
    cargarLibros(inventario,&totalLibros, &siguienteId);
    cargarPrestamos(prestomos, &totalPrestamos);
    
    int opcion;
    

    do
    {
        
        menuDMain();

        opcion = leerOpcion(1, 4);

        switch (opcion)
        {
            case 1:
                //libros
                menuLibros(inventario, &totalLibros, &siguienteId);
                guardarLibros(inventario, total
                break;

            case 2:
                //Alumnos
                menuLibros(inventario, totalLibros, prestamos &totalPrestamos);
                guardarLibros(inventario, totalLibros, siguienteId);
                guardarPrestamos(prestamos, totalPrestamos)

                break;

            case 3:
                //Estadisticas este no necesita guardar ni libros ni prestamos
                menuEstadisticas(inventario, totalLibros, prestamos, totalPrestamos);
                break;

            case 4:
                break;
        }

    } while (opcion != 4);

    return 0;
}

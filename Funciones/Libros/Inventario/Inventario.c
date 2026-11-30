#include <stdio.h>
#include <string.h>

#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"

#define Ancho_Titulo 32
#define Tam_Pagina 10

static void formatearTituloTabla(const char *tituloOriginal, char *destino) {
    
    size_t largo = strlen(tituloOriginal);

    if (largo <= Ancho_Titulo) {
        strcpy(destino, tituloOriginal);
    } else {
        strncpy(destino, tituloOriginal, Ancho_Titulo - 3);
        destino[Ancho_Titulo - 3] = '\0';
        strcat(destino, "...");
    }

}

static void imprimirPagina(const Libro inventario[], int totalLibros, int pagina, int totalPaginas) {
    
    int inicio = (pagina - 1) * Tam_Pagina;
    int fin = inicio + Tam_Pagina;
    
    if (fin > totalLibros) {
        fin = totalLibros;
    }

    char tituloColumna[Ancho_Titulo + 1];

    printf("\n  ==============================================================\n");
    printf("   ID   | %-*s | Disp. / Total\n", Ancho_Titulo, "Titulo");
    printf("  ------+----------------------------------+----------------\n");

    for (int i = inicio; i < fin; i++) {

        formatearTituloTabla(inventario[i].titulo, tituloColumna);

        printf("   %04d | %-*s |   %3d / %-3d\n", inventario[i].id, Ancho_Titulo, tituloColumna, inventario[i].ejemplaresDisponibles, inventario[i].ejemplaresTotales);
    }

    printf("  ==============================================================\n");
    printf("  Pagina %d de %d  |  Mostrando %d-%d de %d libros\n", pagina, totalPaginas, inicio + 1, fin, totalLibros);

}

void mostrarInventario(const Libro inventario[], int totalLibros) {
    
    if (totalLibros <= 0) {
        printf("\n  No hay libros registrados en el inventario.\n");
        return;
    }

    int totalPaginas = (totalLibros + Tam_Pagina - 1) / Tam_Pagina;
    int paginaActual = 1;
    int opcion;

    do {
        
        imprimirPagina(inventario, totalLibros, paginaActual, totalPaginas);

        printf("\n  1. Pagina anterior\n");
        printf("  2. Pagina siguiente\n");
        printf("  3. Ir a una pagina especifica\n");
        printf("  4. Salir al menu\n\n");
        printf("  Elija una opcion: ");
        opcion = leerOpcion(1, 4);

        switch (opcion) {
            
            case 1:
                
                if (paginaActual > 1) {
                    paginaActual--;
                } else {
                    printf("\n  Ya estas en la primera pagina.\n");
                }
                break;

            case 2:
                
                if (paginaActual < totalPaginas) {
                    paginaActual++;
                } else {
                    printf("\n  Ya estas en la ultima pagina.\n");
                }
                break;

            case 3:
                
                paginaActual = leerEntero("  Numero de pagina: ", 1, totalPaginas);
                break;

            case 4:
                
                printf("\n  Volviendo al menu de libros...\n");
                break;

        }
        
    } while (opcion != 4);
}
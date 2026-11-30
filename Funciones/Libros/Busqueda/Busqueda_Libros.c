#include <stdio.h>
#include <string.h>

#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Casos_Desborde/Desbordes_H.h"

//Busqueda por ID

int buscarInterLibroId(const Libro inventario[], int totalLibros, int idBuscado){

    for (int i = 0; i < totalLibros; i++) {
        if (inventario[i].id == idBuscado) {
            return i;
        }
    }
    return -1;

}

void buscarPorId(const Libro inventario[], int totalLibros) {

    int idBuscado = leerEntero("\n  Ingrese el ID del libro a buscar: ", 1, 9999);
    int inter = buscarInterLibroId(inventario, totalLibros, idBuscado);

    if (inter == -1) {
        printf("\n  No se encontro ningun libro con ID %04d.\n", idBuscado);
        return;
    }

    const Libro *libro = &inventario[inter];
    printf("\n  --- Libro encontrado ---\n");
    printf("  ID:          %04d\n", libro->id);
    printf("  Titulo:      %s\n", libro->titulo);
    printf("  Disponibles: %d / %d\n", libro->ejemplaresDisponibles, libro->ejemplaresTotales);

}

// Busqueda por Nombre

static void aMinusculas(const char *origen, char *destino, size_t tamDestino) {
    
    size_t i = 0;

    if (tamDestino == 0) {
        return;
    }

    while (origen[i] != '\0' && i < tamDestino - 1) {
        char c = origen[i];
        if (c >= 'A' && c <= 'Z') {
            c = (char)(c + ('a' - 'A'));
        }
        destino[i] = c;
        i++;
    }

    destino[i] = '\0';

}

void buscarPorNombre(const Libro inventario[], int totalLibros) {

    char consulta[Max_Titulo];
    char consultaMinus[Max_Titulo];
    char tituloMinus[Max_Titulo];
    int encontrados = 0;

    do {
        
        printf("\n  Ingrese el nombre o parte del titulo a buscar: ");
        
        if (fgets(consulta, Max_Titulo, stdin) == NULL) {
            return;
        }

        size_t len = strlen(consulta);

        if (len > 0 && consulta[len - 1] == '\n') {
            consulta[len - 1] = '\0';
        } else {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            printf("  Aviso: la busqueda excedio el limite y se recorto.\n");
        }

        if (strlen(consulta) == 0) {
            printf("  La busqueda no puede estar vacia.\n");
        }

    } while (strlen(consulta) == 0);

    aMinusculas(consulta, consultaMinus, sizeof(consultaMinus));

    printf("\n  --- Resultados de busqueda ---\n");

    for (int i = 0; i < totalLibros; i++) {

        aMinusculas(inventario[i].titulo, tituloMinus, sizeof(tituloMinus));

        if (strstr(tituloMinus, consultaMinus) != NULL) {
            printf("\n  --- Libro encontrado ---\n");
            printf("  ID:          %04d\n", inventario[i].id);
            printf("  Titulo:      %s\n", inventario[i].titulo);
            printf("  Disponibles: %d / %d\n", inventario[i].ejemplaresDisponibles, inventario[i].ejemplaresTotales);
            
            encontrados++;
        }
    }

    if (encontrados == 0) {
        printf("  No se encontraron libros que coincidan con \"%s\".\n", consulta);
    }

}
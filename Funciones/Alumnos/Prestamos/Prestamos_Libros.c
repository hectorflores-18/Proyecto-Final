#include <stdio.h>
#include <string.h>

#include "Funciones/Alumnos/Alumnos_H.h"
#include "Funciones/Tiempo/Tiempo_H.h"

void registrarPrestamo(Libro inventario[], int totalLibros, Prestamo prestamos[], int *totalPrestamos) {

    printf("\nPRESTAMOS DE LIBROS\n");

    if (*totalPrestamos >= Max_Prestamos) {
        printf("Limite de prestamos alcanzado.\n");
        return;
    }

    if (totalLibros <= 0) {
        printf("No hay libros registrados en el inventario.\n");
        return;
    }

    Prestamo nuevo;

    char buffer[100];
    int nombreValido = 0;

    do {
        printf("Nombre del alumno (max 79 caracteres): ");
        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            return;
        }

        size_t len = strlen(buffer);

        if (len > 0 && buffer[len - 1] == '\n') {
            buffer[len - 1] = '\0';
            len--;
        } else {
            // No cupo el '\n' en buffer: se paso de largo, limpiamos el resto de la linea
            int c;
            while ((c = getchar()) != '\n' && c != EOF) { }
            printf("Error: el nombre excede los 79 caracteres. Intenta de nuevo.\n");
            continue;
        }

        if (len == 0) {
            printf("Error: el nombre no puede estar vacio. Intenta de nuevo.\n");
        } else if (len >= sizeof(nuevo.alumno)) {
            printf("Error: el nombre excede los 79 caracteres. Intenta de nuevo.\n");
        } else {
            strcpy(nuevo.alumno, buffer);
            nombreValido = 1;
        }
    } while (!nombreValido);

    int c;
    int idValido = 0;
    int idxLibro = -1;  

    do {
        printf("ID del libro prestado: ");
        if (scanf("%d", &nuevo.idLibro) != 1) {
            while ((c = getchar()) != '\n' && c != EOF) { }
            printf("Error: ingresa un numero entero valido.\n");
            continue;
        }
        while ((c = getchar()) != '\n' && c != EOF) { }

        if (nuevo.idLibro <= 0) {
            printf("Error: el ID debe ser mayor a 0. Intenta de nuevo.\n");
            continue;
        }

        idxLibro = -1;
        for (int i = 0; i < totalLibros; i++) {
            if (inventario[i].id == nuevo.idLibro) {
                idxLibro = i;
                break;
            }
        }

        if (idxLibro == -1) {
            printf("Error: no existe un libro con el ID %d. Intenta de nuevo.\n", nuevo.idLibro);
            continue;
        }

        if (inventario[idxLibro].ejemplaresDisponibles <= 0) {
            printf("Error: no hay ejemplares disponibles de \"%s\" (ID %d). Elige otro libro.\n",
                inventario[idxLibro].titulo, inventario[idxLibro].id);
            continue;
        }

        idValido = 1;
    } while (!idValido);

    int fechaValida = 0;

    do {
        printf("Fecha de prestamo (dd mm aaaa): ");
        if (scanf("%d %d %d", &nuevo.fechaPrestamo.dia, &nuevo.fechaPrestamo.mes, &nuevo.fechaPrestamo.anio) != 3) {
            while ((c = getchar()) != '\n' && c != EOF) { }
            printf("Error: formato invalido. Usa numeros (ej. 30 11 2026).\n");
            continue;
        }
        while ((c = getchar()) != '\n' && c != EOF) { }

        if (!esFechaValida(nuevo.fechaPrestamo)) {
            printf("Error: fecha inexistente. Intenta de nuevo.\n");
            continue;
        }

        fechaValida = 1;
    } while (!fechaValida);

    nuevo.fechaLimite = sumarDiasFecha(nuevo.fechaPrestamo, Dias_Prestamo);

    nuevo.fechaLimite = sumarDiasFecha(nuevo.fechaPrestamo, Dias_Prestamo);
    nuevo.devuelto = 0;

    inventario[idxLibro].ejemplaresDisponibles--;
    inventario[idxLibro].vecesPrestado++;
    inventario[idxLibro].prestamosMes++;

    prestamos[*totalPrestamos] = nuevo;
    (*totalPrestamos)++;

    printf("\nPrestamo registrado correctamente.\n");
    printf("Alumno: %s\n", nuevo.alumno);
    printf("Libro: %s (ID %d)\n", inventario[idxLibro].titulo, inventario[idxLibro].id);
    printf("Fecha de prestamo: ");
    imprimirFecha(nuevo.fechaPrestamo);
    printf("\nFecha limite: ");
    imprimirFecha(nuevo.fechaLimite);
    printf("\n");

}
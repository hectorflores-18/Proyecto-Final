#include <stdio.h>
#include "Funciones/Casos_Desborde/Desbordes_H.h"
#include "Funciones/Libros/Libros_H.h"
#include "Funciones/Tiempo/Tiempo_H.h"
#include "Funciones/Alumnos/Alumnos_H.h"

void libroMasPrestadoDelMes(Libro inventario[], int totalLibros, Prestamo prestamos[], int totalPrestamos) {
    printf("\n=== LIBRO MAS PRESTADO DEL MES ===\n");

    if (totalLibros <= 0 || totalPrestamos <= 0) {
        printf("No hay suficientes datos de inventario o prestamos para generar la estadistica.\n");
        return;
    }

    Fecha consulta;
    consulta.dia = 1;
    consulta.mes = leerEntero("Mes a consultar (1-12): ", 1, 12);
    consulta.anio = leerEntero("Anio a consultar (2020-2100): ", 2020, 2100);

    if (consulta.mes < 1 || consulta.mes > 12 || consulta.anio < 2020 || consulta.anio > 2100) {
        printf("Mes o anio fuera de rango.\n");
        return;
    }

    int maxPrestamos = 0;
    int idxGanador = -1;
    int empates = 0;

    for (int i = 0; i < totalLibros; i++) {
        int conteoLibro = 0;

        for (int j = 0; j < totalPrestamos; j++) {
            if (prestamos[j].idLibro == inventario[i].id &&
                mismoMesAnio(prestamos[j].fechaPrestamo, consulta)) {
                conteoLibro++;
            }
        }

        if (conteoLibro > maxPrestamos) {
            maxPrestamos = conteoLibro;
            idxGanador = i;
            empates = 0;
        } else if (conteoLibro > 0 && conteoLibro == maxPrestamos) {
            empates++;
        }
    }

    if (idxGanador == -1 || maxPrestamos == 0) {
        printf("No se registraron prestamos en %02d/%04d.\n", consulta.mes, consulta.anio);
        return;
    }

    printf("\nResultado para %02d/%04d:\n", consulta.mes, consulta.anio);
    printf("Libro: %s (ID %d)\n", inventario[idxGanador].titulo, inventario[idxGanador].id);
    printf("Total de prestamos en el mes: %d\n", maxPrestamos);

    if (empates > 0) {
        printf("Nota: hay empate con %d libro(s) mas en la misma cantidad de prestamos.\n", empates);
    }
}
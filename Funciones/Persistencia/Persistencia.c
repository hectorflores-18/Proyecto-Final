// Funciones/Persistencia/Persistencia.c
#include <stdio.h>
#include "Funciones/Persistencia/Persistencia_H.h"

static void cargarLibros(Libro inventario[], int *totalLibros) {
    *totalLibros = 0;
    FILE *fp = fopen(Archivo_Libros, "rb");
    if (fp == NULL) {
        return; // Primera vez: aún no existe el archivo
    }

    int count = 0;
    if (fread(&count, sizeof(int), 1, fp) != 1 || count <= 0) {
        fclose(fp);
        return;
    }

    if (count > Max_Libros) {
        count = Max_Libros;
    }

    size_t leidos = fread(inventario, sizeof(Libro), (size_t)count, fp);
    *totalLibros = (int)leidos;
    fclose(fp);
}

static void cargarPrestamos(Prestamo prestamos[], int *totalPrestamos) {
    *totalPrestamos = 0;
    FILE *fp = fopen(Archivo_Prestamos, "rb");
    if (fp == NULL) {
        return;
    }

    int count = 0;
    if (fread(&count, sizeof(int), 1, fp) != 1 || count <= 0) {
        fclose(fp);
        return;
    }

    if (count > Max_Prestamos) {
        count = Max_Prestamos;
    }

    size_t leidos = fread(prestamos, sizeof(Prestamo), (size_t)count, fp);
    *totalPrestamos = (int)leidos;
    fclose(fp);
}

static void guardarLibros(const Libro inventario[], int totalLibros) {
    FILE *fp = fopen(Archivo_Libros, "wb");
    if (fp == NULL) {
        printf("Error: no se pudo guardar %s.\n", Archivo_Libros);
        return;
    }

    int count = (totalLibros > 0) ? totalLibros : 0;
    if (count > Max_Libros) {
        count = Max_Libros;
    }

    fwrite(&count, sizeof(int), 1, fp);
    if (count > 0) {
        fwrite(inventario, sizeof(Libro), (size_t)count, fp);
    }

    fclose(fp);
}

static void guardarPrestamos(const Prestamo prestamos[], int totalPrestamos) {
    FILE *fp = fopen(Archivo_Prestamos, "wb");
    if (fp == NULL) {
        printf("Error: no se pudo guardar %s.\n", Archivo_Prestamos);
        return;
    }

    int count = (totalPrestamos > 0) ? totalPrestamos : 0;
    if (count > Max_Prestamos) {
        count = Max_Prestamos;
    }

    fwrite(&count, sizeof(int), 1, fp);
    if (count > 0) {
        fwrite(prestamos, sizeof(Prestamo), (size_t)count, fp);
    }

    fclose(fp);
}

void cargarDatos(Libro inventario[], int *totalLibros, Prestamo prestamos[], int *totalPrestamos) {
    cargarLibros(inventario, totalLibros);
    cargarPrestamos(prestamos, totalPrestamos);
}

void guardarDatos(const Libro inventario[], int totalLibros, const Prestamo prestamos[], int totalPrestamos) {
    guardarLibros(inventario, totalLibros);
    guardarPrestamos(prestamos, totalPrestamos);
}
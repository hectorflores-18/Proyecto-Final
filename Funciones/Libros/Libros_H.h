#ifndef Libros_H
#define Libros_H

#define Max_Libros 500
#define Max_Titulo 100
#define Max_Ejemplares_Libro 100

typedef struct {

    int id;
    char titulo[Max_Titulo];
    int ejemplaresTotales;
    int ejemplaresDisponibles;
    int vecesPrestado;
    int prestamosMes;

} Libro;


void menuLibros (Libro inventario[], int *totalLibros, int *siguienteId);
void menuALibros(Libro inventario[], int *totalLibros, int *siguienteId);
void menuBLibro(const Libro inventario[], int totalLibros);
void mostrarInventario(const Libro inventario[], int totalLibros);


#endif
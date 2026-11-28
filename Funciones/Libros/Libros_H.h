#ifndef Libros_H
#define Libros_H

void menuLibros(void);

#define Max_Libros 500
#define Max_Titulo 100

typedef struct {

    int id;
    char titulo[Max_Titulo];
    int ejemplaresTotales;
    int ejemplaresDisponibles;

} Libro;


#endif
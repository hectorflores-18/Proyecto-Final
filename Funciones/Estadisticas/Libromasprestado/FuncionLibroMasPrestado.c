#include <stdio.h>

struct Libro{
    char nombre[50];
    int prestamos;
};
int libroMasPrestado(){

strcut Libro libros[100], aux;

FILE *archivo;

int i = 0, j, total = 0, posicion = 1;
  
    archivo = fopen("data/BaseDeDatos.txt","r");

      if(archivo == NULL) {

        printf("Error al abrir el archivo");
        return 1;
      }
  while(i < 100 && fscanf (archivo,"%49[^,], %d ", libros[i].nombre, &libros[i].prestamos) == 2){

        i++
    }

fclose(archivo);

     for(j = 0; j < i; j++){
        if(libros[j].prestamos > 0){
        total++;
    }
}

    if (total == 0){
      printf("No hay libros");
  return 0;
}
    for ( int x = 0; x < i - 1; x++){
      for (j = 0;j < i - 1 - x; j++){
        if (libros[j].prestamos < libros[j + 1].prestamos)
        {
        aux = libros[j];
          libros[j] = libros[j + 1];
          libros[j + 1] = aux;
        }
      }
    }

printf("Mas prestados\n");
    for(j = 0; j < i; j++) {
         if(libros[j].prestamos > 0) {
            printf("%d. %s - %d prestamos\n", posicion, libros[j].nombre, libros[j].prestamos);
        posicion++;
    }
}
return 0;
  }
        


  
}

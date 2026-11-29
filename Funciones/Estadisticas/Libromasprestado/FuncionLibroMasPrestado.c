#include <stdio.h>

struct Libro{
    char nombre[50]
    int prestamos;
};
int libroMasPrestado(){

strcut Libro libros[100],aux;

File *archivo

int i = 0, j, Total = 0, posicion = 1;
  
    archivo = fopen("data/BaseDeDatos.txt");

      if(archivo == NULL) {

        printf("Error al crear el archivo);
        return 1;
      }
  While(i < 100 && fscanf (falta aqui el archivo,"%49,%d", libros[i].nombre &libros[i].prestamos) == 2){

  if (libros[i].prestamos > 0){
        i++;
  } else {
    i++;
  }
}

fclose(archivo);

    for (j = 0; j < i; j++)
      if (libros[j].prestamos > 0 ) {
        total++;
      }
}

    if (total == 0){
      printf("No hay libros");
  return 0;
}
    for ( int x = 0; x < i - 1; x++){
      for (j = 0;j < i - 1 - x; j++){
        if (libros[j].prestamos < libros[j + 1].prestamos){

        aux = libros[j];
          libros[j] = libros[j + 1];
          libros[j + 1] = aux;
        }
      }
    }

Printf("Ranking de libros")
    printf("%d. %s - %d prestamos\n",posicion, libros[j].nombre, libros[j].prestamos);
    posicion++;
  }
}
return 0:
  }
        


  
}

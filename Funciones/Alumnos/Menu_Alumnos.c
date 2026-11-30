#include <stdio.h>
 int menuAlumnos(){
     int opcSub;
               do{
                printf("ALUMNOS\n");
                 printf (" 1.Prestamos de libros\n 2.Retardo de libro\n 3.Salir\n Opcion: ");
                scanf ("%d",&opcSub);

                    switch(opcSub)
                    {
                    case 1:
                        subMenuPrestamos();
                        break;

                    case 2:
                       verificarRetardos(lista,total,diaActual);
                        
                        break ;
                        
                     case 3:
                        b=0;
                        break;
                    }

                }while (b==1);

return 0;}

# Compilador a usar
CC = gcc

# Banderas (muestra advertencias útiles)
CFLAGS = -Wall -Wextra

# Busca automáticamente TODOS los .c en la carpeta actual y subcarpetas
SRCS = $(wildcard *.c */*.c */*/*.c)

# Nombre del programa final
TARGET = programa

all:
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe
cc = gcc
CFLAGS = -Wall -I./includes
SRC = main.c $(wildcard src/*.c)
OBJ = $(SRC:.c=.o)
TARGET = bin/programa

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)


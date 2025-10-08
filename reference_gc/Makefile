CC = gcc
CFLAGS = -Wall -Wextra -g -O2
OBJ = main.o object.o
TARGET = program

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

main.o: main.c object.h
	$(CC) $(CFLAGS) -c main.c

object.o: object.c object.h
	$(CC) $(CFLAGS) -c object.c

clean:
	rm -f *.o $(TARGET)
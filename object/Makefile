CC = gcc
CFLAGS = -Wall -Wextra -g -O2
OBJ = main.o sneklang.o
TARGET = program

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAG) -O $(TARGET) $(OBJ)

main.o: main.c sneklang.h
	$(CC) $(CFLAG) -O main.c

sneklang.o: sneklang.c sneklang.h
	$(CC) $(CFLAGS) -c sneklang.c

clean:
	rm -f $(OBJ) $(TARGET)
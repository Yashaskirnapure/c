CC = gcc
CFLAGS = -Wall -Wextra -g -O2
OBJ = main.o stack.o
TARGET = program

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAG) -O $(TARGET) $(OBJ)

main.o: main.c stack.h
	$(CC) $(CFLAG) -O main.c

stack.o: stack.c stack.h
	$(CC) $(CFLAGS) -c stack.c

clean:
	rm -f $(OBJ) $(TARGET)
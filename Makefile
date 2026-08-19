CC = gcc
CFLAGS = -Wall -Wextra -g
TARGET = armarios
SRC = src/main.c

all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)

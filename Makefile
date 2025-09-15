CC = gcc
CFLAGS = -Wall -Iinclude
SRC = src/selection_sort.c src/insertion_sort.c src/bubble_sort.c src/main.c
OBJ = $(SRC:.c=.o)
TARGET = sorting_demo

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	rm -f $(OBJ) $(TARGET)

test: $(TARGET)
	./$(TARGET)

.PHONY: all clean test

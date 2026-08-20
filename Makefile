.PHONY: all clean run

CC := gcc
CFLAGS := -Wall -Wextra -g -Iinclude -std=c11 -D_POSIX_C_SOURCE=200809L

TARGET := build/address_book_project
SRC := $(wildcard src/*.c)

OBJ := $(patsubst src/%.c,build/%.o,$(SRC))

build/%.o: src/%.c
	@$(CC) $(CFLAGS) -c $< -o $@

all: $(TARGET)

$(TARGET): $(OBJ)
	@$(CC) $(CFLAGS) $(OBJ) -o $(TARGET)

run: all
	@./$(TARGET)

clean:
	@rm -f $(TARGET) $(OBJ)
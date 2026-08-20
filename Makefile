CC = gcc
CFLAGS = -Wall -Wextra -g -Iinclude -std=c11 -D_POSIX_C_SOURCE=200809L

TARGET = address_book_project
SRC = src/main.c\
	src/interface.c\
	src/signal_handler.c\
	src/linked_list.c\
	src/reader.c\
	src/errors.c\



all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -f $(TARGET)
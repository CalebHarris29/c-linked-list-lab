# list/Makefile
#
# Makefile for list implementation and test file.
#
# <Author>
list: list.c main.c
	gcc list.c main.c -o list

# list/Makefile
CC := gcc
CFLAGS := -std=c11 -Wall -Wextra -Werror -g -I.

TARGET := list
SRCS := list.c main.c
DEPS := list.h

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(SRCS) $(DEPS)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	$(RM) $(TARGET) *.o

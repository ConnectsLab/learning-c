# variables for Make
CC = gcc
TARGET = inventory
OBJECTS = main.o inventory.o
CFLAGS = -Wall -Wextra -std=c11

# This is a Rule, main.c and inventory.c are prequistes to the build call
# inventory: main.c inventory.c
# 	gcc main.c inventory.c -o app

$(TARGET):$(OBJECTS)
	$(CC) $(OBJECTS) -o $(TARGET)
# The General Structure is
#target:prequistes
# <TAB> recipes

main.o:main.c
	$(CC) $(CFLAGS) -c main.c main.o

inventory.o: inventory.c
	$(CC) $(CFLAGS) -c inventory.c -o inventory.o


PHONY:clean
clean:
	rm -f $(OBJECTS) $(TARGET)

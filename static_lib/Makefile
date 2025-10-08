CC = gcc
CFLAGS = -Wall
LIB_NAME = strutils

all: main_static

static: lib$(LIB_NAME).a main_static

lib$(LIB_NAME).a: bstrutils.o
	ar rcs $@ $^

main_static: main.o lib$(LIB_NAME).a
	$(CC) main.o -L. -l$(LIB_NAME) -o $@

bstrutils.o: bstrutils.c strutils.h
	$(CC) $(CFLAGS) -c bstrutils.c -o bstrutils.o

main.o: main.c strutils.h
	$(CC) $(CFLAGS) -c main.c -o main.o

clean:
	rm -f *.o *.a *.so main_static 


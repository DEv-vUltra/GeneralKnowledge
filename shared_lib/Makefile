CC = gcc
CFLAGS = -Wall -fPIC
LIB_NAME = strutils

all: main_shared

shared: lib$(LIB_NAME).so main_shared

lib$(LIB_NAME).so: bstrutils.o
	$(CC) -shared -o $@ $^

main_shared: main.o lib$(LIB_NAME).so
	$(CC) main.o -L. -l$(LIB_NAME) -o $@

bstrutils.o: bstrutils.c strutils.h
	$(CC) $(CFLAGS) -c bstrutils.c -o bstrutils.o

main.o: main.c strutils.h
	$(CC) $(CFLAGS) -c main.c -o main.o

clean:
	rm -f *.o *.so main_shared

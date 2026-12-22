CC = gcc
VERSION := $(shell cat VERSION)
CPPFLAGS = -Iinclude -DAPP_VERSION='"$(VERSION)"'
CFLAGS = -Wall -Wextra -std=c11
OBJ = main.o sumcalc.o

.PHONY: all clean
all: sum

sum: $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $@

main.o: main.c include/sumcalc.h VERSION
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

sumcalc.o: sumcalc.c include/sumcalc.h
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	rm -f sum $(OBJ)

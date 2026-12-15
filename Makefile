CC      = gcc
CFLAGS  = -O2 -Wall

all: wnbuild_demo

wnbuild_demo: wnbuild_demo.c
	$(CC) $(CFLAGS) -o $@ $<

test: wnbuild_demo
	./wnbuild_demo

clean:
	rm -f wnbuild_demo run_output.txt

.PHONY: all test clean

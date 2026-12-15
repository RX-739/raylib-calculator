# It works, I was just in the wrong directory 
CC = clang
CFLAGS = $(shell pkg-config --cflags raylib)
LIBS = $(shell pkg-config --libs raylib) -lm
RPATH = -Wl,-rpath,$(shell pkg-config --variable=libdir raylib)

all:
	$(CC) main.c interface.c calculator.c -o calculator $(CFLAGS) $(LIBS) $(RPATH)

run: all
	./calculator

clean:
	rm -f calculator
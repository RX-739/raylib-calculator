CC = clang
CFLAGS = $(shell pkg-config --cflags raylib)
LIBS = $(shell pkg-config --libs raylib) -lm -Wl,-rpath,/usr/local/lib64

all:
	$(CC) main.c interface.c calculator.c -o calculator $(CFLAGS) $(LIBS)

run: all
	./calculator

clean:
	rm -f calculator

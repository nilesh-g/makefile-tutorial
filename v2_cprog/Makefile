
CC = gcc
CFLAGS = -O0
LDFLAGS = 

app.out: product.o main.o
	$(CC) -o app.out $(CFLAGS) $(LDFLAGS) product.o main.o

product.o: product.c product.h
	$(CC) -c $(CFLAGS) product.c

main.o: main.c product.h
	$(CC) -c $(CFLAGS) main.c


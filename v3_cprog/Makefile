
CC = gcc
CFLAGS = -O0
LDFLAGS = 

app.out: product.o main.o
	$(CC) -o $@ $(CFLAGS) $(LDFLAGS) $^

product.o: product.c product.h
	$(CC) -c -o $@ $(CFLAGS) $<

main.o: main.c product.h
	$(CC) -c -o $@ $(CFLAGS) $<


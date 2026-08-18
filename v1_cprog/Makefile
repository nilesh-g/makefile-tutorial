
app.out: product.o main.o
	gcc -o app.out product.o main.o

product.o: product.c product.h
	gcc -c product.c

main.o: main.c product.h
	gcc -c main.c


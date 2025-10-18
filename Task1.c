#include <stdio.h>

int main(){
	int intVar;
	char charVar;
	double doubleVar;
	short shortVar;

	printf("Size of int: %lu\n", sizeof(int));
	printf("Size of char: %lu\n", sizeof(char));
	printf("Size of double: %lu\n", sizeof(double));
	printf("Size of short: %lu\n", sizeof(short));

	printf("Address of intVar: %p\n", &intVar);
	printf("Address of charVar: %p\n", &charVar);
	printf("Address of doubleVar: %p\n", &doubleVar);
	printf("Address of shortVar: %p\n", &shortVar);

	return 0;
}

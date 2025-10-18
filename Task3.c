#include <stdio.h>

#pragma pack(4)
struct Sample {
        char a;
	int b;
	double c;
};

int main() {
        struct Sample s;

        printf("Size of struct s: %lu\n", sizeof(struct Sample));
        printf("Size of char a: %lu\n", sizeof(s.a));
        printf("Size of int b: %lu\n", sizeof(s.b));
        printf("Size of double c: %lu\n", sizeof(s.c));

        printf("Address of struct s: %p\n", &s);
        printf("Address of char a: %p\n", &s.a);
        printf("Address of int b: %p\n", &s.b);
        printf("Address of double c: %p\n", &s.c);

        return 0;
}

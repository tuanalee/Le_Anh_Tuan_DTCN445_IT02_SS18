#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a;

    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a: %p\n", (void*)&a);

    printf("Gia tri cua a thong qua con tro: %d\n", *p);
    printf("Dia chi thong qua con tro: %p\n", (void*)p);

    return 0;
}


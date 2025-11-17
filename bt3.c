#include <stdio.h>

void sum(int *x, int *y, int *result) {
    *result = *x + *y;
}

int main() {
    int a = 7;
    int b = 3;
    int kq;

    sum(&a, &b, &kq);

    printf("Ket qua = %d\n", kq);

    return 0;
}


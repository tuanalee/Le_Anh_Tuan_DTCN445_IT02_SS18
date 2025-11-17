#include <stdio.h>

void printArray(int *arr, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
}

int main() {
    int a[] = {1, 5, 7, 9, 11};
    int size = 5;

    printArray(a, size);

    return 0;
}


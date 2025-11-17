#include <stdio.h>

void update(int *arr, int pos, int value) {
    arr[pos] = value;
}

void printArray(int *arr, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

int main() {
    int a[] = {2, 4, 6, 8, 10};
    int size = 5;

    update(a, 2, 99);

    printArray(a, size);

    return 0;
}


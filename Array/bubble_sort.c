#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Repeat the "bubble up" pass
    for (int pass = 0; pass < n - 1; pass++) {
        int i = 0, li = n - 1 - pass;
        while (i < li) {
            if (a[i] > a[i + 1]) {
                swap(&a[i], &a[i + 1]);
            }
            i++;
        }
    }

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}

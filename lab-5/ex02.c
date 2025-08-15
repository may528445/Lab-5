#include <stdio.h>

int main() {
    int original[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int reversed[9];
    int i, j;

    j = 0;
    for (i = 8; i >= 0; i--) {
        reversed[j] = original[i];
        j++;
    }

    printf("Reversed Array: ");
    for (i = 0; i < 9; i++) {
        printf("%d ", reversed[i]);
    }

    return 0;
}

#include <stdio.h>

int main() {
    int i, j;

    // Outer loop for rows (1 to 6)
    for (i = 1; i <= 6; i++) {
        // Inner loop for columns (1 to 6)
        for (j = 1; j <= 6; j++) {
            printf("%d ", i * j);
        }
        // Move to the next line after each row
        printf("\n");
    }

    return 0;
}

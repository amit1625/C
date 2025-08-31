#include <stdio.h>

int main() {
    int n = 10; // Define the size of the table (n x n)

    // Print the multiplication table
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            printf("%4d", i * j); // Print each product with 4 spaces width
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}

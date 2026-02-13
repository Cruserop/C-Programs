#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;  // Using unsigned long long to handle large results

    // Taking input from the user
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Check if the input is a non-negative integer
    if (n < 0)
        printf("Factorial of a negative number doesn't exist.\n");
    else {
        for (i = 1; i <= n; ++i) {
            factorial *= i;  // Calculating factorial
        }
        printf("Factorial of %d = %llu\n", n, factorial);
    }

    return 0;
}

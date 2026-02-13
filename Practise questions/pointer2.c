#include <stdio.h>

int main() {
    int num = 25;        // Declare an integer variable
    int *ptr;            // Declare a pointer to an integer

    ptr = &num;          // Assign the address of 'num' to the pointer 'ptr'

    // Output the value and address of 'num'
    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", &num);

    // Output the value of the pointer (address stored in it) and the value at that address
    printf("Pointer ptr holds the address: %p\n", ptr);
    printf("Value at the address stored in ptr: %d\n", *ptr);

    return 0;
}

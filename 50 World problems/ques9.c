// A bakery sells loaves of bread for $3 each. Write a program to calculate the total cost of purchasing a given number of loaves.
#include<stdio.h>
int main ()
{
    int n;
    printf("Enter the numbers of loaves: ");
    scanf("%d",&n);
    printf("Total cost of loaves is: %d", n*3);
    return 0; 
}
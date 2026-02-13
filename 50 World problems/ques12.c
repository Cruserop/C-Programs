// Write a program that asks the user to input a number and then prints out whether the number is positive, negative, or zero.
#include<stdio.h>
int main ()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    if (n>0)
    {
        printf("%d is a positive number\n",n);
    }
    else if (n<0)
    {
        printf("%d is a negative number\n", n);
    }
    else if (n==0)
    {
        printf("it is a zero\n",n);
    }
    return 0;
}
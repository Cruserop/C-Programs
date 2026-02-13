//Write a program that calculates the simple interest on a savings account. The program should take the principal amount, interest rate, and the number of years as input.
#include<stdio.h>
int main ()
{
    int p,t;
    float r;
    printf("Enter the value of principal amount , interest rate and the number of years\n");
    scanf("%d %f %d",&p,&r,&t);
    printf("The simple interest of input value is: %.2f\n", (p*r*t)/100 );
    return 0;

}
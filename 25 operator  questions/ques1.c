//Write a program to calculate the sum, difference, product, and quotient of two integers using arithmetic operators.
#include <stdio.h>
int main () 
{ 
int a,b; 
printf("Enter two numbers\n"); 
scanf("%d %d",&a,&b);
printf("Sum of these two number is:- %d\n", a+b);
printf("Difference of these two number is:- %d\n", a-b);
printf("Product of these two number is:- %d\n", a*b);
printf("Quotient of these two number is:- %d\n", a+b);
printf("Reminder of these two number is:= %d\n", a%b);
return 0; 
} 
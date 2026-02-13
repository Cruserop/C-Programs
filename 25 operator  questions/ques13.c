//Implement a program that takes three sides of a triangle and checks if it is a valid triangle using logical operators.
#include<stdio.h>
int main () 
{
int a,b,c; 
printf("Enter three sides of triangle\n");
scanf("%d %d %d",&a,&b,&c); 
if ((a+b>c) && (a+c>b) && (b+c>a))
{
printf("This is a triangle\n"); 
}
else
{
printf("This is not a triangle\n"); 
} 
return 0; 
}
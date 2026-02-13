//Write a program that checks if a number is divisible by both 5 and 7 using relational operators.
#include <stdio.h> 
int main ()
{
int a; 
printf("Enter a number\n");
scanf("%d",&a); 
if (a%5==0)
{
if (a%7==0){
printf("Number is divisible by both 5&7\n");
}
else 
{
printf("Number is not divisible by 7\n");
}
}
else
{
printf("Number is not divisible by both 5\n");
}
return 0; 
} 


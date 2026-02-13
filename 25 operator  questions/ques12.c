//Create a program that checks if a given number is divisible by 3 or 5 but not both, using logical operators.
#include<stdio.h>
int main () 
{
int n;
printf("Enter a Number\n"); 
scanf("%d",&n); 
if ((n%3==0||n%5==0) && !(n%3==0&&n%5==0)){
printf("This number is divisible by 3 0r 5, but not both\n"); 
}
else {
printf("This number is not divisible by 3 0r 5, but not both\n"); 
}
return 0;
}

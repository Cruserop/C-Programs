//Write a program to check whether a number is both even and positive using logical operators.
#include<stdio.h>
int main () 
{
int n;
printf("Enter a Number\n"); 
scanf("%d",&n); 
if (n>0&&n%2==0){
printf("This number is both even and positive number together\n"); 
}
else {
printf("This number is not even and positive number together\n"); 
}
return 0;
}

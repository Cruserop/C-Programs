//Create a program to check whether a given number is positive, negative, or zero using relational operators.
#include<stdio.h> 
int main () 
{
signed int a; 
printf("Enter a number\n");
scanf("%d", &a); 
if (a>0) 
{ 
printf("It is a positive number\n");
}
else 
{
if(a<0){
printf("It is a negative number\n");
}
else 
{
if(a==0){
printf("It is zero\n"); 
}
}
}
return 0; 
}

//Write a program to demonstrate the use of bitwise AND, OR, and XOR operators on two numbers.
#include<stdio.h>
int main () 
{ 
int a,b; 
printf("Enter two numbers\n"); 
scanf("%d %d",&a,&b); 
int x=a&b; 
int y=a|b; 
int z=a^b; 
printf("Bitwise AND of %d and %d is:- %d\n",a,b,x); 
printf("Bitwise OR of %d and %d is :- %d\n",a,b,y);
printf("Bitwise XOR of %d and %d is :-%d\n",a,b,z);
return 0; 
} 


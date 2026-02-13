//Write a program to check if a number lies within a specific range (e.g., 10 to 50) using logical operators.
#include<stdio.h>
int main () 
{
int n;
printf("Enter a Number\n"); 
scanf("%d",&n); 
if((n>=10)&&(n<=50)) { 
printf("%d lies between range of 10 to 50\n",n); 
}
else 
{
printf("%d does not lies between range of 10 to 50\n",n); 
} 
return 0;
} 
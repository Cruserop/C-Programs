//Write a program to check if a number is greater than, less than, or equal to another number using relational operators.
#include<stdio.h> 
int main ()
{ 
int a,b;
printf("Enter two numbers\n");
scanf("%d %d",&a,&b);
if(a>b)
{
printf("a is great than b\n");
}
else
{
if (a<b){
printf("a is smaller than b\n"); 
}
else 
{
if (a=b){
printf("a is equal to b\n");
}
}
}
return 0; 
}


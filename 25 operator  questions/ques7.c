//Write a program that accepts three numbers and finds the largest among them using relational operators.
#include <stdio.h> 
int main ()
{ 
int a,b,c; 
printf("Enter three numbers\n");
scanf("%d %d %d",&a,&b,&c); 
if(a>b)
{ 
if (a>c)
{
printf("A is greatest among these number\n"); 
}
}
else
{
if (b>c)
{
if (b>a){
printf("B is greatest among these number\n"); 
} 
}
else 
{
if (c>b)
{
if (c>a){
printf("C is greatest among these number\n"); 
} 
}
}
}
return 0; 
}
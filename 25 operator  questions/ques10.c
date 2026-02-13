//Write a program to find if a year is a leap year using relational operators.
#include<stdio.h>
int main ()
{
int y;
printf("Enter a Year\n"); 
scanf("%d",&y);
if(y%4==0) 
{
printf("This year is a leap year\n");
}
else 
{
printf("This year is not a leap year\n");
}
return 0; 
}


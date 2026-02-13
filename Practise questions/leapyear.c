#include<stdio.h>
int main()
{
    int y;
printf("Enter a Year\n");
scanf("%d",&y);
if (y%4==0)
{
    printf("it is a leap yearn\n");
}
else 
{
printf("It is not a leap year\n");
}
return 0;
}
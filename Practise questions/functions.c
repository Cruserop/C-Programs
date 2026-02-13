#include<stdio.h>
int leap (int y);
int leap (int y)
{
    if (y%4==0)
    {
        printf("it is a leap year");
    }
    else 
    {
        printf("it is not a leap year");
    }
}
int main ()
{
    int y;
    printf("Enter a Year");
    scanf("%d",&y);
    return 0;
}
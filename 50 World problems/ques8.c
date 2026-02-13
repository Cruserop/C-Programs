//Write a C program that converts a given number of days into years, months, and days.
#include<stdio.h>
int main ()
{
    int d;
    printf("Enter the numbers of days: ");
    scanf("%d", &d);
    printf("Days: %d , Month : %d , Year : %d .\n", d , (d/31), d/365);
    return 0;

}
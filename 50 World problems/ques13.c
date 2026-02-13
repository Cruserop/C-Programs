//Write a program to calculate the area of a rectangle given its length and breadth.
#include<stdio.h>
int main ()
{
    int l,b;
    printf("Enter the value of length and breadth\n");
    scanf("%d%d",&l,&b);
    printf("Area of rectangle is : %d", l*b);
    return 0;
}
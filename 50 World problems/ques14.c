//Write a program that converts a given distance in kilometers to miles. (multiply by 0.621371)
#include<stdio.h>
int main ()
{
    float d;
    printf("Enter the value in kilometers : ");
    scanf("%f",&d);
    printf("Distance in kilometre is: %.2f, Miles: %.2f: \n",d,d*0.621371);
    return 0;
}
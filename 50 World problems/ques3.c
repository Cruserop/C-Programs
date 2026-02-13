//Write a program that asks the user to input a temperature in Celsius and converts it to Fahrenheit using the formula: F = (9/5) * C + 32.
#include<stdio.h>
int main ()
{
    float c;
printf("Enter the value of temperature in celsius: ");
scanf("%f", &c);
printf("The value of Temperature in fahrennheit is: %.2f", 1.8*c+32); //idhar %.2f lgake sirf 2 digit hi print honge decimal ke baad.
return 0;
}

//Write a program that calculates the total marks and percentage of five subjects entered by the user and determines the grade based on the percentage.
#include<stdio.h>
int main ()
{
    float a,b,c,d,e,sum,percentage;
    printf("Enter marks of any five subjects\n");
    scanf("%f%f%f%f%f",&a,&b,&c,&d,&e);
    sum = a+b+c+d+e;
    printf("Your Total marks are : %.2f\n",sum);
    percentage = (sum/500)*100;
    printf("Your Percentage is : %.2f%%\n", percentage);
    if (percentage >=0 && percentage <33)
    {
        printf("You got E grade");
    }
    else if (percentage >=33 && percentage <44)
    {
        printf("You got D grade");
    }
    else if (percentage >=33 && percentage <44)
    {
        printf("You got C grade");
    }
    else if (percentage >=45 && percentage <59)
    {
        printf("You got B grade");
    }
    else if (percentage >=60 && percentage <79)
    {
        printf("You got B+ grade");
    }
    else if (percentage >=80 && percentage <89)
    {
        printf("You got A grade");
    }
    else if (percentage >=90 && percentage <=100)
    {
        printf("You got A+ grade");
    }
}
#include<stdio.h>
//Practice Question:- Write a prograam to calculate area of a circle (radius is given).

int main() {

     float pi = 3.14;

     //For Integer Value
     int radius; 
     printf("Enter the value of radius in the circle\n");
     scanf("%d" , &radius);

     printf("The Radius of Circle is : %f\n" , pi * radius * radius);

     //For Decimal Value 
     float radius2;
     printf("Enter the value of radius in the circle\n");
     scanf("%f" , &radius2 );

     printf("The Radius of Circle is : %f\n" , pi * radius2 * radius2);


     return 0;


}
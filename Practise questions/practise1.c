#include<stdio.h>
//Practice Question:- Write a program to calculate area of a square. (side is given).
//Area of square.

int main(){

    // For Integer Value. 
    int side;

    printf("enter side of a square\n");
    scanf("%d" , &side);

    printf("So, area of square :%d\n" , side * side );

    // For Decimal Value. 
    float side2;

    printf("Enter side of a square\n");
    scanf("%f" , &side2); 

    printf("So, area of square :%f" , side2 * side2);

    return 0;


}
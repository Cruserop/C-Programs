#include<stdio.h>
//Write a program to calculate perimeter of rectangle . Take side , a & b from the user.
int main () { 
    
    //Value in integers.
    int a;
    printf("Enter the value of Length of the rectangle.\n");
    scanf("%d" , &a );

    int b;
    printf("Enter the value of Breadth of the rectangle.\n");
    scanf("%d" , &b);

    printf("Perimeter of the Rectangle is : %d \n" ,  2 * (a + b) );

    //value in decimals.
    float a1;
    printf("Enter the value of Bength of the rectangle.\n");
    scanf("%f" , &a1);

    float b1;
    printf("Enter the value of Breadth of the rectangle. \n");
    scanf("%f" , &b1);

    printf("Perimeter of the Rectangle is : %f \n" , 2 * (a1 + b1) );


    

return 0;


}
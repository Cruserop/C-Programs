#include<stdio.h>
//Take a number(n) from user & output its cube (n*n*n)
int main(){
    
    //Value in integer.
    int n;
    printf("Enter a number :");
    scanf("%d" , &n );

    printf("Its cube is : %d\n" , n*n*n);

    //Value in decimal.
    float n1;
    printf("Enter a number :");
    scanf("%f" , &n1 );

    printf("Its cube is : %f" , n1*n1*n1 );
    

    return 0;




}
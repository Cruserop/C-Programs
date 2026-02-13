#include<stdio.h>
int main ()
{
    int num = 10;
    int *x;
    x = &num;
    printf("%d\n",num);         //value of num 
    printf("%p\n",&num);        // address of num 
    printf("%p\n",x);           //adress of x
    printf("%d\n",*x);          //value of num 
    return 0;
}
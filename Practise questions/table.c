#include<stdio.h>
int main ()
{
    int x;
    printf("Enter the number\n");
    scanf("%d",&x);
    for(int i =1;i<=10;i++) 
    {
        printf("%d * %d = %d\v",x,i,x*i);
    }
    return 0;
}
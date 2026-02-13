// Write a program that prints the multiplication table for a number entered by the user.
#include <stdio.h>
int table (int x);
int table (int x)
{
    for (int i = 1;i <=10;i++)
    {
        printf(" %d * %d = %d\v",x,i,x*i);
    }
return 0;
}
int main ()
{
    int x;
    printf("Enter the number\n");
    scanf("%d",&x);
    table(x);

return 0;
}
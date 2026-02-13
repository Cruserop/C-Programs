//Develop a program that calculates the sum of all even numbers between 1 and 100.
#include<stdio.h>
int main ()
{
    int y = 0;
    for (int x = 1; x<100;x++)
    {
        y += x;
    }
      printf("%d",y);
    return 0;
}
#include<stdio.h>
void checkevenodd(int num);
void checkevenodd(int num)
{
    if( num%2==0)
    {
        printf("%d is even.\n", num);
    }
    else 
    {
        printf("%d is odd.\n,", num);
    
    }
}
int main ()
    {
        int number;
        scanf ("%d" , &number);
        checkevenodd(number);
    return 0;
    }
    

#include<stdio.h>
int main()
{
    int number [5] = {10,20,30,40,50};
    for (int i = 0; i<5; i++)
    {
        printf("%d",number[i]);
    }
    number[2]=100;
    for(int i=0;i<5;i++)
    {
        printf("%d",number[i]);
    }
    return 0;
}
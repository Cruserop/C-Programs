// Write a program to calculate the factorial of a given number using a loop
#include<stdio.h>
int main ()
{
    int n; 
    unsigned long long j =1;
    printf("Enter a number : ");
    scanf("%d",&n);
    for (int x= 1; x<=n; x++)
    {
        j *= x;
    }
    printf("%llu\n",j);
    return 0;
}
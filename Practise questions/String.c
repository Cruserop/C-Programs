//manual interpretation of string
#include<stdio.h>
int main()
{
    char greetings[]= {'Y','e','l','l','o','w'};
    printf("%s\n",greetings);
    int x = sizeof(greetings);
    printf("%d",x);
    return 0;
}
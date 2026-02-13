//inputing string array bu user 
#include<stdio.h>
int main()
{
    char name[50];
    printf("Enter your name : ");
    scanf("%s",name);
    printf("%s\n",name);
    int x = sizeof(name);
    printf("%d",x);
    printf("%s",name[10]);
    return 0;
}
#include<stdio.h>
int main()
{
int i,j;
scanf("%d",&i);
switch (i) {
    case 2: i = i*i;
    case 4: i = i*i;
    default: i = i*i;
    break;
    case 16: i=i*i;
printf("%d",i);
}
j = i ;
}

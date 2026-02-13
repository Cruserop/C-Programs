#include<stdio.h>
int funct();
int main () 
{
    int i;
    i = funct();
    printf("%d",i);
}
int funct() {
    int j = 8, k =10;
    if (j<k) return (j+k);
    printf("%d",k-j);
}

#include<stdio.h>
int main () {  
 int a =10;
 while (a--){
    if(a%2==0)
    continue;
    printf("%d",a);
    if(a==3)
    break;
 }
 return 0;
}
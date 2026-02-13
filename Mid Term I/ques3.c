#include<stdio.h>
int main (){
int arr[]={10,20,30,40,50};
int *ptr =arr;
ptr +=3;
printf("%d,%d",*(ptr-2),*ptr);
return 0;
}
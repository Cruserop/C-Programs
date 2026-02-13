#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5};
    int *p = arr;
    printf("%d%d",*(p+1),*(p+4));
    return 0;
}
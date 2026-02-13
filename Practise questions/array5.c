//write a program to rotate an array to the right by given number of position.
#include<stdio.h>
void rotatearray(int arr[],int size,int k )
{
int temp [size];
for (int i = 0;i<size;i++)
{
    temp[(i+k)%size] = arr[i];
}
printf("Rotated array:\n");
for (int i = 0; i<size;i++)
{
    arr[i]=temp[i];
    printf("%d\v",arr[i]);
}
}
int main ()
{
    int arr[] = {1,2,3,4,5};
    int size = sizeof (arr)/sizeof(arr[0]);
    int k;
    printf("Enter the number you want to rotate\n");
    scanf("%d",&k);
    printf("Orignal array:\n");
    for (int i = 0; i<size;i++)
    {
        printf("%d\n",arr[i]);
    }
rotatearray(arr,size,k);
return 0;
}
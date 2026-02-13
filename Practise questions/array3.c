#include<stdio.h>
void reversingarray(int arr[],int size)
{
    int start = 0;
    int end = (size -1);
    while (start<end)
    {
        int temp = arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
    for (int i = 0; i<size;i++)
    {
        printf("orignal index %d, new value %d\v",i,arr[i]);
    }
}
int main ()
{
    int arr[]={10,20,30,40,50};
    int size = sizeof(arr)/sizeof(arr[0]);
    printf("orignal array with index\n");
    for(int i = 0;i<size; i++)
    {
        printf("orignal index %d, orignal value %d \n",i,arr[i]);
    }
    reversingarray(arr,size);
    return 0;
}

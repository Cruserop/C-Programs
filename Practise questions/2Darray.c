//sum of array
#include<stdio.h>
int main ()
{
    int row = 2; 
    int coloum = 3;
    int sum= 0;
    int arr[2][3];
    printf("Enter the values for array\n");
    for(int i = 0; i<row;i++)
    {
        for(int j = 0; j<coloum;j++)
        {
           scanf("%d", &arr[i][j]);
        }
    } 
   
 for(int i = 0; i<row;i++)
    {
        for(int j = 0; j<coloum;j++)
        {
          sum += arr[i][j];
        }
    } 
     printf("Array:\n");
 for(int i = 0; i<row;i++)
    {
        for(int j = 0; j<coloum;j++)
        {
           printf("%d ",arr[i][j]);
        }
        printf("\n");
    } 
printf("sum of array: %d",sum);
}
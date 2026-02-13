#include<stdio.h>
int main ()
{
    int array [3];
    for (int i = 0; i<3; i++)
    {
        scanf("%d",&array[i]);
    }
    /*for(int i = 0; i<3; i++)
    {
        printf("%d",array[i]);
    }*/
     if (array[0]>array[1]&&array[2])
    {
        printf("%d is greatest among all",array[0]);
    }
    else if  (array[1]>array[0]&&array[2])
    {
        printf("%d is greatest among all",array[1]);
    }
     else if  (array[2]>array[0]&&array[1])
    {
        printf("%d is greatest among all",array[2]);
    }

    return 0;
    
}

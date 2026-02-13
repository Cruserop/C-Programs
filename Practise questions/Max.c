#include<stdio.h>
int main ()
{
    int a,b,c; 
    printf("Enter the three values\n");
    scanf("%d %d %d",&a,&b,&c);
    if (a>b)
    {
        if (a>c)
        {
            printf("Maximum value among these is :%d\n",a);
        }
        else 
        {
            printf("Maximum value among these is: %d\n",b);
        }

    }
    else 
    {

        printf("Maximun value among these is: %d\n",c);
    }
    return 0;
}
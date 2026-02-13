#include <stdio.h> 
int main ()
{
    int a,b,c;
    printf("Enter the three numbers\n");
    scanf("%d %d %d",&a,&b,&c);
    if (a>b)
    {
        if (a>b)
        {
            printf("max is:%d\n",a);
        }
    }
    else{
        if (b>c)
        {
            printf("max is:%d\n",b);
        }
        else 
        {
            printf("max is:%d\n", c);
        }

    }
    return 0;
}
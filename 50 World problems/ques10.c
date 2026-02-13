//Write a program to find the maximum of three numbers entered by the user.
#include<stdio.h>
int main ()
{
    int a,b,c;
    printf("Enter the three values\n");
    scanf("%d%d%d",&a,&b,&c);
    if (a>b)
    {
      if(a>b && a>c) {
        printf("%d is greatest among these\n",a);
      }
    }
      else {
        if (b>a && b>c){
            printf("%d is greatest among these\n", b);
        }
        else if (c>a && c>b){
            printf("%d is greatest among these\n",c);
        }
      }
      return 0;
      }
        
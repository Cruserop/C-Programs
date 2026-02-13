#include<stdio.h>
int main() {
    int x;
    printf("Enter the value of x\n");
    scanf("%d",&x);
    for (int i = x; i > 0; i--)
     {
        for (int j = 0; j < i; j++) 
        {
            printf("*");
        }
        printf("\n");

    }
    return 0;
}

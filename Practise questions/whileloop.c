#include<stdio.h>
int main ()
{
    int i = 1, j = 1, k =1, count =0;
    while (i<2){
        for (;j<4;j+=k)
        do {
            ++count;
            k+=1;
        } while (k<8);
        i+=j;
    }
    printf("Loop indices : %d %d %d\n",i,j,k);
    printf("Number of iterations = %d\n", count);
    return 0;
}
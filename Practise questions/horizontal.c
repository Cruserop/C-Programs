#include<stdio.h>
int main ()
{
    //horizontal space
    printf("NAME\tSUBJECT\tMARKS\n");
    printf("Ayush\tMaths\t90\n");
    printf("Ankit\tChem\t95\n");
    printf("Neeraj\tPhysics\t98\n");
//vertical tab
     printf("NAME\vSUBJECT\vMARKS\v");
    printf("Ayush\vMaths\v90\n");
    printf("Ankit\vChem\v95\n");
    printf("Neeraj\vPhysics\v98\n");
}
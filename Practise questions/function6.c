#include<stdio.h>
float SI(float principle,float rate, int time); 
float SI(float principle,float rate, int time)
{
    return (principle*rate*time);
}
int main ()
{
    float x,y;
    int z; 
    float result; 
    printf("Enter P,R,T values\n");
    scanf("%f %f %d",&x,&y,&z);
    result = SI(x,y,z);
    printf("The simple intrest of the above values are %.2f\n", result);
    return 0; 
    }
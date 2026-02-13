//square funtion
#include<Stdio.h>
int square (int a); //Funtion prototype decleration 
int square (int a ) // Function definition  
{
    int square = a * a; 
    return square; 
} 
int main ()
{ 
    int a, b; 
    printf("Enter the number\n"); 
    scanf("%d",&a);
    int result;
    result = square(a); 
    printf("Square of %d is :- %d" ,a , result);
    return 0;
}

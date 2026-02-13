#include<Stdio.h>
int add (int a, int b); //Funtion prototype decleration 
int add (int a, int b) // Function definition  
{
    int sum = a + b; 
    return sum; 
} 
int main ()
{ 
    int a, b; 
    printf("Enter the two numbers\n"); 
    scanf("%d %d",&a,&b);
    int result;
    result = add(a,b); 
    printf("%d\n" , result);
    return 0;
}

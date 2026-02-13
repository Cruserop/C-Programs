//to check even or odd with returning
#include<Stdio.h>
int number (int n); //Funtion prototype decleration 
int number (int n) // Function definition  
{
    if (n%2==0)
    {
        printf("%d is even.\n",n);
    }
    else 
    {
        printf("%d is odd.\n",n);
    }
    return 0; 
} 
int main ()
{ 
    int n;
    printf("Enter the number\n");
    scanf("%d",&n);
    number(n);
    return 0;
}

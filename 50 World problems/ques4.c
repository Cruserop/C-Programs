//Write a program that asks the user for their age and then prints out whether they are eligible to vote (age 18 or older) or not.
#include<stdio.h>
int main ()
{
    int age;
    printf("Enter your Age: ");
    scanf("%d",&age);
    if (age>=18)
    {
        printf("You are eligible for vote\n");
} 
else 
{
    printf("You are not eligible for vote\n");
}
return 0; 
}
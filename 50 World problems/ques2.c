// A teacher needs to calculate the average score of 5 students in a class. Write a program that takes 5 scores as input and outputs the average score.
#include <stdio.h> 
int main ()
{
int a,b,c,d,e;
printf("Enter score of any 5 students\n");
scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
printf("Average of all these score is:- %d\n", (a+b+c+d+e)/5);
return 0;
}

//Write a program to check if a character is a vowel or a consonant using logical operators.
#include<stdio.h>
int main ()
{
char n; 
printf("Enter a character\n"); 
scanf("%c",&n); 
if ((n=='a')||(n=='i')||(n=='o')||(n=='u')||(n=='e'))
{
printf("This is a vowel\n"); 
} 
else 
{
printf("This is not a vowel\n");
}
return 0; 
} 

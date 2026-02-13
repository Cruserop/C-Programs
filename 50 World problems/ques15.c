//Write a program that checks if a character entered by the user is a vowel(a,o,u,e,i) or a consonant.
#include<stdio.h>
int main()
{
    char c;
    printf("Enter a character : ");
    scanf("%c",&c);
    if (c=='a' || c=='e' || c=='o' || c=='u' || c=='i')
    {
        printf("%c is a vowel\n",c);
    }
    else 
    {
        printf("%c is a constant\n",c);
    }
    return 0;
}
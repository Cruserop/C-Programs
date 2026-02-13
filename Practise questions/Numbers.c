#include<stdio.h>

// With this double slash we can write a single comments in our code 

/*
With this slash and asterisk we can write multiple comments in our code 
this wayy...
multiple comments can be used....
*/

int main () {
    
    int My_rollno = 10;
    float My_hieght_in_feet_and_inches = 5.9;
    int My_hieght_in_centimeteres = 175;
    char My_favourite_character = '*'; 

    printf("My roll number is %d\n" , My_rollno );
    printf("My hieght in feet and inches is  %f\n" , My_hieght_in_feet_and_inches );
    printf("My hieght in centimeters is %d\n" , My_hieght_in_centimeteres );
    printf("My favourite characters are %c\n" , My_favourite_character );
    
    int What_is_your_rollno;
    float What_is_your_hieght_in_feet_and_inches;
    int What_is_your_hieght_in_centimeters;
    char What_is_your_favourite_character;

    printf("What is your roll number?\n");
    scanf("%d" , &What_is_your_rollno);
    printf("What is your hieght in feet and inches?\n");
    scanf("%f" , &What_is_your_hieght_in_feet_and_inches);
    printf("What is your hieght in centimeters?\n");
    scanf("%d" , &What_is_your_hieght_in_centimeters);
    printf("What is your favourite character?\n");
    scanf("%c\n" , &What_is_your_favourite_character);


    return 0;
    
}

#include<stdio.h>

struct Book {
    char Title[20];
    char Author[20];
    float Price; 
};
int main()
{
    int n, i;
    printf("Enter the number of books\n");
    scanf("%d",&n);
    struct Book Books[n];
    for(int i = 0; i < n; i++ )
    {
         printf("<<----------------------------->>");
        printf("\nEnter the Title of the Book: \n");
        scanf("%s", &Books[i].Title);
        printf("Enter the Author of the Book: \n");
        scanf("%s", &Books[i].Author);
        printf("Enter the Price of the Book:\n");
        scanf("%f", &Books[i].Price);
       ;
    }
    for(int i = 0; i<n; i++)
    {
        printf("<<----------------------------->>");
        printf("\nTitle : %s\n", Books[i].Title);
        printf("Author: %s\n", Books[i].Author);
        printf("Price: %.2f\n", Books[i].Price);
       ;
    }
     printf("<<----------------------------->>");
return 0;
}

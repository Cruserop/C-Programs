#include<stdio.h>
int main ()
{
    int m;
    printf("Enter the marks your scored\n");
    scanf("%d",&m);
  if (m<20)
  {
    printf("You got E grade\n");
  }
  else
  {
    if (m<40)
    {
        printf("You got D grade\n");
    }
    else 
    {
        if (m<60)
        {
            printf("You got C grade\n");
        }
            else 
            {
                if (m<80)
                {
                    printf ("Youg got B grade\n");
                }
                
                else 
                {
                    if (m<100)
                    printf("You got A grade\n");
                }
                }
            }
        }
   

return 0;
 }





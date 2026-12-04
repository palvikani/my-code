//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    // m = marks
    int m;
     printf("enter marks :");
     scanf("%d", &m);

     if(m>100 || m<0)
     {
        printf("enter valid marks");
     }

     else if(m>80)
     {
        printf("obtained grade is A.");
    
     }

     else if(m>60)
     {
        printf("obtained grade is B.");

     }

     else if(m>50)
     {
        printf("obtained grade is C.");

     }

     else if(m>40)
     {
        printf("obtained grade is D.");

     }

     else if(m>35)
     {
        printf("obtained grade is E.");

     }

     else if(m<=35)
     {
        printf("obtained grade is F.");
     }

     return 0;
}

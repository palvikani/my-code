//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    //n=number
    //r=reminder

    int n;
    int r;

    printf("enter the number :");
    scanf("%d",&n);

        r = n%2;

        if(r==1)
        {
            printf("entered number is odd.");
        
        }

        else if(r==0)
        {
            printf("entered number is even");

        }

    return 0;

}

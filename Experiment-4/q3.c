//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    /* t1 = term 1
       t2 = term 2
       t3 = term 3 
       nt = next term */

    int i,t1=0,t2=1,nt,n;
        printf("enter the number of terms : ");
        scanf("%d",&n);

    printf("fibonacci series :- ");

    for(i=0;i<n;i++)
    {
        if(i<=0)
        nt = i;
        else
        {
            nt = t1 + t2;
            t1=t2;
            t2=nt;
        }
        printf("%d, ",nt);
    }
    return 0;
}

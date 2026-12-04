//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    int i,j,n;
    printf("enter no.:");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j+=1)
        {
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}

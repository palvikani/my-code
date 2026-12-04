//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    int i,j,n,flag=1;
    
    printf("enter the number :");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        flag = flag*i;
    }
    printf("%d factorial = %d",n,flag);
    return 0;
}

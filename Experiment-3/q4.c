//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    // op = operator
    char op;
    int n1,n2;
    int r;

    printf("enter arithmetic operator :");
    scanf("%c",&op);

    printf("enter any two number :");
    scanf("%d %d",&n1,&n2);

    switch(op)
    {
        case'+':
        r = n1 + n2;
        printf("%d + %d = %d",n1,n2,r);
        break;

        case'-':
        r = n1-n2;
        printf("%d-%d=%d",n1,n2,r);
        break;

        case'*':
        r = n1*n2;
        printf("%d*%d=%d",n1,n2,r);
        break;

        case'/':
        if(n2 == 0)
        {
            printf("n2 can not be zero");
        }
        r = n1/n2;
        printf("%d/%d=%d",n1,n2,r);
        break;

        case'%':
        r = n1%n2;
        printf("%d % %d = %d",n1,n2,r);
        break;
    }
    return 0;
}

//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    int i,j,k;
    int a[3][3],b[3][3],c[3][3]={0};

    // for scaning elements of first matrix
    printf("Enter the elements of first matrix :\n");
    for(i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
        {
            scanf("%d", &a[i][j]);
        }
        printf("\n");
    }
    //for scaning elements of second matrix
    printf("Enter the elements of second matrix :\n");
    for(i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
        {
            scanf("%d", &b[i][j]);
        }
        printf("\n");
    }
    //multiplication of two matrix
    for(i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
        {
            for(k=0 ; k<3 ; k++)
            {
                c[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    //for printing resultant matrix
    printf("Resultant Matrix\n");
    for(i=0 ; i<3 ; i++)
    {
        for(j=0 ; j<3 ; j++)
        {
            printf("%3d",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}

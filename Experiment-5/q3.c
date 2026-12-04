//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    int i,j,n,temp=0;
    int arr[100];

    printf("Enter how many number :");
    scanf("%d",&n);

    //for scaning elements of array
    printf("Enter %d numbers :", n);
    for(i=0 ; i<n ; i++)
    {
        scanf("%d",&arr[i]);
    }

    //for shorting elements of array
    for(i=0 ; i<n-1 ; i++)
    {
        for(j=0 ; j<n-1-i ; j++)
        {
             if(arr[j+1]<arr[j])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    //for printing shorted array
    printf("Shorted array : ");
    for(i=0 ; i<n ; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}

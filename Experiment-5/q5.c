//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    int n,i,j,x,pos;
    int arr[100];
    printf("Enter how many number :");
    scanf("%d",&n);

    //for scaning elements of array.
    printf("Enter %d numbers :",n);
    for(i=0 ; i<n ; i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("enter a number to insert : ");
    scanf("%d",&x);

    printf("Enter the index where you want to insert element:");
    scanf("%d",&pos);
    if(pos<0 || pos>n)
        printf("invalid index\n");

    //for entering the new element in the array
    for(i=n-1 ; i>=pos ;i--)
    {
        arr[i+1]=arr[i];
    }
    arr[pos]=x;
    n++;

    //for printing array after insertion 
    printf("array after insertion :");
    for(i=0 ; i<n ; i++)
        printf("%d ",arr[i]);

    return 0;
}

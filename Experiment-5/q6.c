//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    int arr[100],n,i,j,value;
    int found=0;

     printf("Enter how many number :");
    scanf("%d",&n);

    //for scaning elements of array.
    printf("Enter %d numbers :",n);
    for(i=0 ; i<n ; i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the element to delete : ");
    scanf("%d",&value);

    for(i=0 ; i<n ; i++)
    {
        if(arr[i]==value)
        {
            found = 1;
            for(j=i ; j<n-1 ; j++)
                arr[j]=arr[j+1];
            n--;
            break;
        }
    }
    if(found == 0)
        printf("Element not found");
    else{
        printf("Array after deletion:");
        for(i=0 ; i<n ; i++)
            printf("%d ",arr[i]);

        printf("\n");
    }
    return 0;
}

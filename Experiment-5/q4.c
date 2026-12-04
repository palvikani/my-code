//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    int i,j,n,temp=0;
    int arr[100];
    int min,max,minp,maxp;

    printf("Enter how many numbers:");
    scanf("%d",&n);

    //for scaning elements of array
    printf("Enter %d numbers :",n);
    for(i=0 ; i<n ; i++)
    {
        scanf("%d",&arr[i]);
    }
    min=max=arr[0]; //initializing the value of variable
    minp=maxp=0; 
    
    //for find the minimum and maximum element and it's position
    for(i=1;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
            maxp=i;
        }
        if(arr[i]<min)
        {
            min=arr[i];
            minp=i;
        }
    }

    //for printing minimum and maximum values.
    printf("maximum value : %d\n",max);
    printf("minimum value : %d\n",min);

    //for swap the position of minimum and maximum element.
    temp=arr[maxp];
    arr[maxp]=arr[minp];
    arr[minp]=temp;

    //for printing array after swapping.
    printf("array after swapping : ");
    for(i=0 ; i<n ; i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;

}

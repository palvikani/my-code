//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    int n,i,sum=0;
    int arr[100];
    float avg;

    printf("enter how many numbers : ");
    scanf("%d",&n);

    // for scaning elements of array
    printf("enter %d numbers : ",n);
    for(i=0 ; i<n ;i++)
    {
        scanf("%d",&arr[i]);
        sum=sum+arr[i]; //sum of all elements of array
    }
    avg=(float)sum/n; //average of all elements of array

    //for printing sum and average 
    printf("the sum of the element of array is %d\n",sum);
    printf("the average of elements of array is %.2f",avg);

    return 0;
}

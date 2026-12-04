//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100],temp;
    int n, i, j;

    printf("Enter a strings: ");
    scanf("%s", str);

    n=strlen(str);

    /* bubble sort on strings */
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (str[j] > str[j + 1])
            {
                temp=str[j];
                str[j]=str[j+1];
                str[j+1]=temp;
            }
        }
    }

    printf("shorted string : %s\n",str);
        
    return 0;
}

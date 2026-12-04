//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    int i, same=1;

    printf("Enter the string 1 :\n");
    gets(str1);

    printf("Enter the string 2 :\n");
    gets(str2);

    for(i=0 ; str1[i]!='\0' || str2[i]!='\0' ; i++)
    {
        if(str1[i]!=str2[i])
        {
            same=0;
            break;
        }
    }
    if(same == 1)
        printf("Entered both strings are same.");
    else
        printf("Entered both strings are not same.");

    return 0;

}

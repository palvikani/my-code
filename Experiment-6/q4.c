//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
#include <string.h>
int main()
{
    int i,j,k,len,same=1;
    char str1[100], str2[100];

    printf("Enter the string :");
    gets(str1);

    len = strlen(str1);

    i=len-1,j=0;
    while(i>=0)
    {
        str2[j]=str1[i];
        j++,i--;
    }
    str2[j]='\0';

    printf("The reverse of the string is %s\n",str2);

    for(k=0 ; str1[k]!=0 && str2[k]!=0 ; k++)
    {
        if (str1[k]!=str2[k])
        {
            same=0;
            break;
        }
    }
    if(same==1)
        printf("Entered string is palindrome.");
    else
        printf("Entered string is not palindrome.");

    return 0;
}

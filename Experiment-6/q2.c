//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    char str1[100],str2[100];
    int i,count=0;

    printf("Enter the string : ");
    gets(str1);

    for(i=0 ; str1[i]!='\0' ; i++)
    {
        if(str1[i]>='a' && str1[i]<='z')
            str2[i]=str1[i]-32;
        else if(str1[i]>='A' && str1[i]<='Z')
            str2[i]=str1[i]+32;
        else
            str2[i]=str1[i];

        count++;
    }
    str2[i]='\0';
    printf("%s\n",str2);
    printf("The no. of characters in given string is %d",count+1);

    return 0;
}

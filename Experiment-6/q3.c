//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
#include <string.h>
int subString(char main[], char sub[]);

int main()
{
    char main[100],sub[100];
    int pos;

    printf("Enter the main string :");
    gets(main);

    printf("Enter the sub string :");
    gets(sub);

    pos = subString(main,sub);

    if(pos != -1)
        printf("Sub string found at index %d(position %d)\n",pos,pos+1);
    else
        printf("sub string not found\n");

    return 0;
}
int subString(char main[], char sub[])
{
    int i,j;
    int n=strlen(main);
    int m=strlen(sub);
    for(i=0 ; i<=n-m ; i++)
    {
        for(j=0 ; j<m ; j++)
        {
            if(main[i+j]!= sub[j])
                break;
        }
        if(j==m)
            return i;
    }
    return -1;
}


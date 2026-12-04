//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], rev[100];
    int i, len;

    printf("Enter a string: ");
    gets(str);

    len = strlen(str);                   /* length of the string */

    for (i = 0; i < len; i++)
        rev[i] = str[len - 1 - i];       /* last character goes first */

    rev[len] = '\0';                     /* end the reversed string */

    printf("Reverse of the string: %s\n", rev);

    return 0;
}

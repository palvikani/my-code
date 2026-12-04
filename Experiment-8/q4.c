//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
#include <string.h>

void copyLast3(char s1[], char s2[]) {
    int len1 = strlen(s1);
    int len2 = strlen(s2);
    int i, j = len1;

    // start from 3rd last character of s2 (or 0 if s2 is shorter)
    int start = (len2 >= 3) ? len2 - 3 : 0;

    for (i = start; i < len2; i++) {
        s1[j] = s2[i];
        j++;
    }
    s1[j] = '\0';
}

int main() {
    char str1[100], str2[50];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    copyLast3(str1, str2);

    printf("First string after copying: %s\n", str1);

    return 0;
}

//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>

void mystrcat(char *s, char *t) {
    // move s pointer to the end of the first string
    while (*s != '\0') {
        s++;
    }

    // copy each character of t to the end of s
    while (*t != '\0') {
        *s = *t;
        s++;
        t++;
    }

    // terminate the new string
    *s = '\0';
}

int main() {
    char s[100], t[50];

    printf("Enter first string: ");
    scanf("%s", s);

    printf("Enter second string: ");
    scanf("%s", t);

    mystrcat(s, t);

    printf("String after concatenation: %s\n", s);

    return 0;
}

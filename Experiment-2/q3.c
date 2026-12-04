//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{ 
    // td = total days
    int ts;
    printf("enter the value of ts:");
    scanf("%d", &ts);

    /* h = hour
       m = minute
       s = second */

    int h,m,s;

    h = ts/3600;
    ts = ts%3600;

    m = ts/60;
    ts = ts%60;

    s = ts;

printf("for ts, hour:minute:days are %d:%d:%d",h,m,s);    


    return 0;


}

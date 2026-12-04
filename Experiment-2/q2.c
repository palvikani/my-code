//name : Vikani Pal 
//Roll no. : IT-080
#include <stdio.h>
int main()
{
    // td = total days
    int td = 800;

    /* y = year
    m = month
    d = days */

    int y,m,d;

    y = td/365;
    td =td%365;
    
    m = td/30;
    td = td%30;

    d = td;

    printf("for td = 800, year:month:days is %d:%d:%d", y,m,d);

    return 0;

}

/*
Viết chương trình nhập số ngày n. Hãy tính số ngày n gồm bao nhiêu năm, bao nhiêu tuần và bao nhiêu ngày. In kết quả ra màn hình. Giả sử 1 năm có 365 ngày.
*/
#include <stdio.h>

int main ()
{
    int n, tmp;
    int y, w, d;
    printf("Enter number of days: ");
    scanf("%d", &n);
    tmp = n;

    y = tmp / 365;      // year
    tmp = tmp % 365;    // remainder after divide by 365
    w = tmp / 7;        // week
    tmp = tmp % 7;      // remainder after divide by 7
    d = tmp;            // day

    printf("The number %d = year: %d, week: %d, day: %d\n", n, y, w, d);

    return 0;

    
}



/*
int n, tmp;
    int y,m,d;
    printf("Enter number of days: ");
    scanf("%d",&n);
    tmp = n;

    y=tmp/365;      //year
    tmp=tmp%365;    //remainder after divide by 365
    m=tmp/12;       //month
    tmp=tmp%12;     //remainder after divide by 12 
    d=tmp/1;        //date

    printf("The number %d = year: %d  month: %d  day: %d\n",n,y,m,d);

*/
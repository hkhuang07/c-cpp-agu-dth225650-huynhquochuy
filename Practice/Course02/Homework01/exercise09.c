/*
    Câu 9:        Viết chương trình in ra các số nguyên có 4 chữ số (từ 1000 đến 9999), vừa chia hết cho 6 vừa chia hết cho 7. Ví dụ các số đó là: 1008, 1050, 1092, 1134, ....
*/

#include <stdio.h>

int main()
{
    int column;
    printf("<===Program Print the number which have 4 number and divided by 7 and 6===>\n");

    for(int i=1000; i<=9999;i++)
    {
        int tmp = i;
        if(tmp % 6 == 0 && tmp % 7 == 0)
        {
            printf("%d | ",i);
            column++;
        }
        if(column == 10)
        {
            printf("\n");
            column = 0;
        }
    }

    return 0;
}
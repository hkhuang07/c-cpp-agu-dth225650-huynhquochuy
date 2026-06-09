/*
Câu 7:        Viết chương trình in ra các số nguyên có 4 chữ số (từ 1000 đến 9999), chia hết cho 6 hoặc chia hết cho 7. Ví dụ các số đó là: 1001, 1002, 1008, 1014, ....
*/
#include <stdio.h>

int main()
{
    int column = 0;
    printf("<======Program Print Numbers which have 4 digitals divided by 7 and 6=======>\n");
    
    for (int i=1000; i<=9999; i++)
    {
        int tmp = i;
        if(tmp % 6 == 0 || tmp % 7 == 0)
        {
            printf("%d | ",i);
            column ++;
            if(column == 10)
            {
                printf("\n");
                column = 0;
            }
        }
    }


}


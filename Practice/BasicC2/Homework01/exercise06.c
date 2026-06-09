/*
Câu 6:Viết chương trình in ra các số nguyên có ba chữ số (từ 100 đến 999), sao cho tổng ba chữ số chia hết cho 7. Ví dụ các số đó là: 106, 115, 124
 */
#include <stdio.h>

int main()
{   
    int column=0;
    printf("<=========Program Print Numbers which have sum 3 digitals divided by 7==========>\n");
    for(int i=100; i<=999; i++)
    {
        int sum=0;
        int tmp = i;
        while(tmp > 0)
        {
            int digital = tmp%10;
            tmp=tmp/10;
            sum += digital;
        }
        if(sum % 7 == 0)
        {
            column++;
            printf("%d     ",i);
        }
          if(column==10)
        {
            printf("\n");
            column=0;
        }
    }

    return 0;
}

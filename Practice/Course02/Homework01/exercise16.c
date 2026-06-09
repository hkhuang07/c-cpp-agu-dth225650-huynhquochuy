/*
Câu 16:    Viết chương trình liệt kê tất cả các số trong đoạn 10000 đến 20000 mà số đó chia 7 dư 1 và chia 9 dư 2. Ví dụ: 10046, 10109, 10172
 */

#include <stdio.h>

int main()
{
    int column=0;
    for (int i = 10000; i < 20000; i++)
    {
        if(i%7 == 1 && i%9 == 2)
        {
            printf("%d | ",i);
            column++;
        }
        if(column==10)
        {
            printf("\n");
            column = 0;
        }
    }
   
    return 0;
}
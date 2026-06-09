/*
Câu 10:    Viết chương trình in ra các số nguyên có ba chữ số (từ 100 đến 999), sao chọ tích ba chữ số chia hết cho 5. Ví dụ các số đó là: 100, 101, 3115, 120, 125, ...
 */
#include <stdio.h>

int main()
{
    int column = 0; 
    printf("<===Program Start===>\n");
    for(int i= 100; i<=999; i++)
    {
        int mul=1;
        int tmp = i; 
        while(tmp > 0)
        {
            int digital= tmp%10;
            tmp = tmp/10;
            mul *= digital;
        }
        if(mul%5 == 0 )
        {
            printf("%d  |  ",i);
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
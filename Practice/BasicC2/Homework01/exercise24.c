/*
Câu 24:    Cho x, y là số nguyên, x ∈ [10, 20], y ∈ [5, 15]. Hãy viết chương trình in ra màn hình các cặp (x, y) sao cho x * y chia hết cho 8.
*/

#include <stdio.h>

int main()
{
    printf("<==================Program Find x and y of equation x*y divisible 8 ==================>\n");
    printf("<===Find (x,y) where x,y is an integer,x in the range [10, 20], y in the range [5, 15] ===>\n");
    printf("%-5s | %-10s \n","x","y");
    
    for(int x=10; x<=20; x++)
    {
        for(int y=5; y<=15; y++)
        {
            if((x*y) % 8 ==0)
            {
                printf("%-5d | %-10d \n",x,y);
            }
        }
    }

    printf("<===================================================================================>\n");
    return 0;   
}
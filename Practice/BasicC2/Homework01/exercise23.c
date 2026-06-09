/*
Câu 23:    Cho x, y là số nguyên, x ∈ [10, 100], y ∈ [5, 50]. Hãy viết chương trình in ra màn hình các cặp (x, y) sao cho x + y chia hết cho 9.
*/

#include <stdio.h>

int main()
{
    printf("<==================Program Find x and y of equation x+y divisible 9 ==================>\n");
    printf("<===Find (x,y) where x,y is an integer,x in the range [10, 100], y in the range [5, 50] ===>\n");
    printf("%-5s | %-10s \n","x","y");
    
    for(int x=10; x<=100; x++)
    {
        for(int y=5; y<=50; y++)
        {
            if((x+y) % 9 ==0)
            {
                printf("%-5d | %-10d \n",x,y);
            }
        }
    }

    printf("<===================================================================================>\n");
    return 0;   
}
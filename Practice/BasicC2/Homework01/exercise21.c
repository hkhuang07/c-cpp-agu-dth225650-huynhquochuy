/*
Câu 21:    Cho hàm số y = 2x2 + 3x + 5. Hãy viết chương trình liệt kê tất cả các cặp giá trị (x, y) thỏa mãn hàm số trên với điều kiện x là số nguyên, y là số nguyên, x ∈ [-5, 5].
 */

#include <stdio.h>

int main()
{
    printf("<===================Program Find x and y of equation y=2x*x+3x+5 ===================>\n");
    printf("<===Find (x,y) where x is an integer in the range [-5, 5], x,y is a integer number===>\n");
    printf("%-5s | %-10s \n","x","y");
    
    for(int x=-5;x<=5;x++)
    {
        int y =(2*x*x + 3*x + 5);

        printf("%-5d | %-10d \n",x,y);
    }

    printf("<===================================================================================>\n");
    return 0;   
}
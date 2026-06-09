/*
Câu 22:    Cho hàm số y = 3x2 + 5. Hãy viết chương trình liệt kê tất cả các cặp giá trị (x, y) thỏa mãn hàm số trên với điều kiện x là số nguyên, y là số thực, x ∈ [-10, 5].
*/

#include <stdio.h>

int main()
{   
    printf("<==================Program Find x and y of equation y=3x*x + 5 ==================>\n");
    printf("<===Find (x,y) where x is an integer in the range [-10, 5], y is a real number===>\n");
    printf("%-5s | %-10s \n","x","y");
    
    for(int x=-5;x<=10;x++)
    {
        double y =((double)3*x*x + 5);

        printf("%-5d | %-10.4f \n",x,y);
    }

    printf("<===================================================================================>\n");
    return 0;   
}
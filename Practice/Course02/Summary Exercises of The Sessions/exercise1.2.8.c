/*
Bài 2.8. Cho phương trình đường thẳng 2x + 3y = 5. Viết chương trình liệt kê tất cả các cặp giá trị (x, y) thỏa mãn phương trình trên với x, y là số nguyên ( , ).
*/

#include <stdio.h>

int main() 
{
    printf("The integer pairs (x, y) that satisfy the equation 2x + 3y = 5 are:\n");
    for (int x = -100; x <= 100; x++) 
    {
        for (int y = -100; y <= 100; y++) 
        {
            if (2 * x + 3 * y == 5) 
            {
                printf("(%d, %d)\n", x, y);
            }
        }
    }

    return 0;
}
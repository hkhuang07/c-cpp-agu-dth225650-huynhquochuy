/*
Câu 18:    Cho phương trình đường thẳng 2x + 3y = 5. Hãy viết chương trình liệt kê tất cả các cặp giá trị (x, y) thỏa mãn phương trình trên với điều kiện x, y là số nguyên, x ∈ [-100, 100], y ∈ [-50, 50].
*/

#include <stdio.h> 

int main()
{
    for(int x=-100; x<=100;x++)
    {
        for(int y=-50;y<=50;y++)
        {
            if(2*x+3*y == 5)
            {   
               printf("[%d,%d]\n",x,y);
            }
        }
    }

    return 0;
}
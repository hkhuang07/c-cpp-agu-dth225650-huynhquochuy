/*
Câu 20:    Cho phương trình đường thẳng 3x - 4y = 7. Hãy viết chương trình liệt kê tất cả các cặp giá trị (x, y) thỏa mãn phương trình trên với điều kiện x là số thực, y là số nguyên, y ∈ [-5, 10].
 */

 #include <stdio.h>

 int main()
 {
    printf("<===================Program Find x and y of equation 3x - 4y = 7 ===================>\n");
    printf("<===Find (x,y) where y is an integer in the range [-5, 10], x is a real number===>\n");
    printf("%-5s    | %-10s \n","x","y");
    
    for(int y=-5;y<=10;y++)
    {
        double x =((double)7+4*y/3);

        printf("%-5.4f  | %-10d \n",x,y);
    }

    printf("<===================================================================================>\n");
    return 0;
 }
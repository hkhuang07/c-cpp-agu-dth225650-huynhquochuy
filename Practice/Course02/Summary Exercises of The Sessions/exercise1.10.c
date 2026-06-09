/*
Bài 1.10. Viết chương trình nhập vào chiều dài 2 cạnh của hình chữ . Tính và in ra chu vi, diện tích hình chữ nhật. Biết rằng, chu vi cv= (d+r)*2 và diện tích dt= d*r với d, r  là độ dài 2.
 */

 #include <stdio.h>

 int main()
 {
    int length, width,height, perimeter, area;

    printf("Enter the length of the rectangle: ");
    scanf("%d", &length);
    printf("Enter the width of the rectangle: ");
    scanf("%d", &width);

    perimeter = 2*(length + width);
    area = length * width;

    printf("Perimeter of the rectangle: %d\n",perimeter);
    printf("Area of the rectangle: %d\n", area);

    return 0;
 }
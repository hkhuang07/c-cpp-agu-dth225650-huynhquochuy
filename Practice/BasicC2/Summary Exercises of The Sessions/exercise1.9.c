/*
Bài 1.9. Viết chương trình nhập vào bán kính của hình tròn. Tính và in ra chu vi hình tròn và diện tích của hình tròn (định dạng hai số thập phân). Biết rằng, chu vi cv=2*3.14*R, diện tích dt= 3.14*R*R với R là bán kính hình tròn.
*/
#include <stdio.h>

int main()
{
    float radius, area, perimeter;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = 3.14 * radius * radius; 
    perimeter = 2 * 3.14 * radius;

    printf("Area of the circle: %.2f\n", area);
    printf("Perimeter of the circle: %.2f\n", perimeter);

    return 0;
}
/*
Bài 3.3. Viết hàm tính và trả về chu vi một hình tròn, biết rằng chu vi cv=2*3.14*R, trong đó R là bán kính. Viết chương trình nhập vào bán kính hình tròn, sử dụng hàm vừa viết để tính và in ra chu vi của hình tròn.
*/

#include <stdio.h>
#include <math.h>

// Tối ưu 1: Sử dụng giá trị PI có độ chính xác cao hơn
#define PI 3.14159265358979323846

// Tối ưu 2 và 3: Sử dụng kiểu dữ liệu double cho bán kính và tên biến rõ ràng hơn
double CirclePerimeter(double r);

int main()
{
    // Tối ưu 2: Khai báo bán kính r là double
    double r;
    double perimeter;

    do {
        printf("Enter circle radius (radius > 0): ");
        // Sử dụng %lf de doc gia tri double
        scanf("%lf", &r); 
    } while (r <= 0);
    
    perimeter = CirclePerimeter(r);

    // Tối ưu 4: Sử dụng %lf cho double, có thể định dạng để hiển thị số thập phân
    printf("Circle Perimeter: %.2lf\n", perimeter);

    return 0;
}

// Tối ưu 2 và 3: Hàm nhận vào tham số double và trả về double
double CirclePerimeter(double r)
{
    return 2.0 * PI * r;
}
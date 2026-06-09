/*
Bài 3.4. Viết hàm kiểm tra xem 3 cạnh a, b, c có tạo thành tam giác hay không? Viết hàm tính chu vi một tam giác dựa vào độ dài 3 cạnh a, b, c của một tam giác, biết rằng chu vi cv=a+b+c. Viết chương trình nhập vào độ dài ba cạnh, nếu 3 cạnh tạo thành tam giác thì tính và in ra chu vi của tam giác.
*/

#include <stdio.h>

// Khai báo nguyên mẫu hàm: trả về 1 nếu là tam giác, 0 nếu không.
int IsTriangle(double a, double b, double c);
double Perimeter(double a, double b, double c);

int main()
{
    double a, b, c;

    do {
        printf("Enter the lenght of side a: ");
        scanf("%lf", &a);
    } while (a <= 0);

    do {
        printf("Enter the lenght of side b: ");
        scanf("%lf", &b);
    } while (b <= 0);

    do {
        printf("Enter the lenght of side c: ");
        scanf("%lf", &c);
    } while (c <= 0);

    if (IsTriangle(a, b, c)) {
        double per = Perimeter(a, b, c);
        printf("Three sides make a triangle.\n");
        printf("The perimeter of the triangle is: %.2lf\n", per);
    } else {
        printf("Three sides do not form a triangle.!\n");
    }

    return 0;
}

int IsTriangle(double a, double b, double c)
{
    if (a + b > c && a + c > b && b + c > a) {
        return 1; // Là tam giác
    }
    return 0; // Không phải tam giác
}

// Tối ưu 6: Hàm chỉ tính chu vi, không kiểm tra điều kiện
double Perimeter(double a, double b, double c)
{
    return a + b + c;
}
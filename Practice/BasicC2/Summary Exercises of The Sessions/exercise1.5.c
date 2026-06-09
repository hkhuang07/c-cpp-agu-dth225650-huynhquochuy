/*
Bài 1.5. Viết chương trình nhập ba số thực x, y, z. Hãy in ra giá trị trung bình của ba số.
 */

 #include <stdio.h>

 int main()
 {
    float a, b, c, median;

    printf("Enter a: "); scanf("%f",&a);
    printf("Enter b: "); scanf("%f",&b);
    printf("Enter c: "); scanf("%f",&c);

    median= (a + b + c)/3;

    printf("Median of %.2f, %.2f and %.2f is: %.2f\n", a, b, c, median);

    return 0;
 }
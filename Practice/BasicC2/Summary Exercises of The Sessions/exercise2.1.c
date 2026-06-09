/*
Bài 3.1. Viết hàm kiểm tra một số nguyên dương có phải số hoàn hảo hay không (số hoàn hảo khi tổng các ước của n (không tính n) bằng với n). Viết chương trình nhập vào một số nguyên dương n, sử dụng hàm vừa viết để kiểm tra n. nếu n là số hoàn hảo thì in “So vua nhap la so hoan hao”, ngược lại thì in “So vua nhap khong phai la so hoan hao”.
*/

#include <stdio.h>

// Khai báo nguyên mẫu hàm: trả về 1 nếu là số hoàn hảo, 0 nếu không phải.
int IsPerfect(int n);

int main()
{
    int n;

    // Tối ưu 1: Kiểm tra đầu vào để đảm bảo n là số nguyên dương.
    do {
        printf("Enter interger n (n>0): ");
        scanf("%d", &n);
    } while (n <= 0);
    
    // Tối ưu 2: Gọi hàm và sử dụng kết quả để in ra thông báo phù hợp.
    if (IsPerfect(n)) {
        printf("N is perfect number!\n");
    } else {
        printf("N is not perfect number!\n");
    }

    return 0;
}

// Tối ưu 3: Cải thiện logic để tìm ước số nhanh hơn và sửa lại giá trị trả về.
int IsPerfect(int n)
{
    if (n == 1) { // 1 không phải là số hoàn hảo
        return 0;
    }
    
    int sum = 1; // 1 luôn là ước của n (không tính n)
    
    // Vòng lặp chỉ cần chạy đến căn bậc hai của n
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            sum += i;
            if (i * i != n) {
                sum += n / i;
            }
        }
    }
    
    // So sánh tổng các ước với n
    if (sum == n) {
        return 1; // Là số hoàn hảo
    } else {
        return 0; // Không phải số hoàn hảo
    }
}
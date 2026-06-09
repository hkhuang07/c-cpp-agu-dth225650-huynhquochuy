/*
Câu 4:        Viết chương trình nhập vào số tiền gởi tiết kiệm và số ngày gởi. Hãy tính số tiền lãi phát sinh và in kết quả ra màn hình. 
Biết lãi suất 1 tháng là 0.75%, lãi suất 1 ngày là 0.02%. Giả sử 1 tháng có 30 ngày.
Ví dụ: Số tiền tiết kiệm: 2,500,000
Số ngày: 38
Kết quả: Số tiền lãi: 2,500,000*1*0.75% + 2,500,000*8*0.02% = 22,750
*/
#include <stdio.h>

int main(){
    float money, interest=0;
    int days;
    printf("<====THE PROGRAM CALCULATES THE INTEREST ON SAVINGS====>\n");
    printf("Enter the amount of money deposited: ");
    scanf("%f", &money);
    printf("Enter the number of days deposited: ");
    scanf("%d", &days);

    // Calculate interest
    interest = (money * 0.0075) * (days / 30) + (money * 0.0002) * (days % 30);

    printf("The interest earned is: %.2lf\n", interest);
    printf("Total amount after interest: %.2lf\n", money + interest);

    return 0;   
}
/*
Câu 8:        Viết chương trình in ra các số nguyên có 4 chữ số (từ 1000 đến 9999), chia hết cho 6 nhưng không chia hết cho 7. Ví dụ các số đó là: 1002, 1014, 1020, 1026,
 */

 #include <stdio.h>

 int main()
 {
    printf("<===Program Print the number which have 4 digital divided by 6 but not 7===>\n");
    int column = 0;
    for(int i=1000;i<=9999;i++)
    {
        int tmp =i;
        if(tmp % 6 ==0 && tmp % 7 != 0)
        {
            printf("%d  |  ",i);
            column ++;
        }
        if(column == 10)
        {
            printf("\n");
            column = 0;
        }
    }
    return 0;
 }
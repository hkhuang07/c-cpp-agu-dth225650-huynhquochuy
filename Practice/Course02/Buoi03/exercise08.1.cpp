/*
Câu 8: Viết chương trình nhập vào danh sách các phần tử là số nguyên, ghi các phần
tử vừa nhập vào tập tin văn bản (dulieu.txt). Tính tổng giá trị các phần tử và ghi kết quả
vào cuối tập tin. (các phần tử trong tập tin được phân cách nhau bởi khoảng trắng)
 */
#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("exercise08_data.txt","wt");

    fprintf(fp,"My name is Huynh Quoc Huy (Hugo Huang)");

    fclose(fp);

    return 0;
}
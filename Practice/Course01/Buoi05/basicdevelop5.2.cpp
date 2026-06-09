#include <stdio.h>

void NhapMang(int a[][100], int &rows, int &cols)
{
    do
    {
        printf("Nhap so dong: ");
        scanf("%d", &rows);
        if (rows <= 0)
            printf("Vui long nhap dong > 0\n");
    } while (rows <= 0);
    do
    {
        printf("Vui long nhap so cot: ");
        scanf("%d", &cols);
        if (rows <= 0)
            printf("Nhap cot > 0\n");
    } while (cols <= 0);

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("Nhap a[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &a[i][j]);
        }
    }
}
void XuatMang(int a[][100], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("a[%d][%d]: %d\t", i + 1, j + 1, a[i][j]);
        }
        printf("\n");
    }
}
void DongBangCot(int a[][100], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (i == j)
                printf("a[%d][%d]: %d\t", i + 1, j + 1, a[i][j]);
        }
        // printf("\n");
    }
}
void TangDanTheoHang(int a[][100], int rows, int cols)
{
    int isAscending = 1;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols - 1; j++)
        {
            // printf("%d -> %d\n", a[i][j], a[i][j+1]);
            if (a[i][j] > a[i][j + 1])
                isAscending = 0;
            break;
        }
        if (isAscending == 1)
        {
            printf("Hang %d da tang dan!\n", i + 1);
        }
        else
        {
            printf("Hang %d chua tang dan!\n", i + 1);
        }
    }
}
void TongTheoHang(int a[][100], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        int sum = 0;
        for (int j = 0; j < cols; j++)
        {
            sum += a[i][j];
        }
        printf("Tong cua dong %d: %d\n", i + 1, sum);
    }
}
int SoDuongTrenD(int a[][100], int rows, int cols)
{
    int d;
    printf("Nhap dong can tim so duong: ");
    scanf("%d", &d);
    int count = 0;

    for (int i = d - 1; i < rows; i++)
        for (int j = 0; j < cols; j++)
        {
            if (a[i][j] > 0)
                count++;
        }
    return count;
}
int minValue(int a[][100], int rows, int cols)
{
    int min = a[0][0];
    for (int i = 1; i < rows; i++)
    {
        for (int j = 1; j < cols; j++)
        {
            if (a[i][j] < min)
                min = a[i][j];
        }
    }
    return min;
}
// Hóa v�"� 2 cot
void HoanViCot(int a[][100], int rows, int cols)
{
    int col1, col2;
    do
    {
        printf("Nhap cot 1: ");
        scanf("%d", &col1);
    } while (col1 <= 0 || col1 > rows + 1);
    do
    {
        printf("Nhap cot 2: ");
        scanf("%d", &col2);
    } while (col2 <= 0 || col2 > rows + 1);
    col1--;
    col2--;

    for (int i = 0; i < rows; i++)
    {
        int v = a[i][col1];
        a[i][col1] = a[i][col2];
        a[i][col2] = v;
    }
}
// Sắp xếp tăng dần
void SapXepTangDan(int a[][100], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        int v;
        for (int j = 0; j < cols - 1; j++)
        {
            for (int k = j + 1; k < cols; k++)
            {
                if (a[i][j] > a[i][k])
                {
                    v = a[i][j];
                    a[i][j] = a[i][k];
                    a[i][k] = v;
                }
            }
        }
    }
}
int main()
{
    int rows = 0, cols = 0;
    int a[100][100];
    printf("\n/------- NHAP MANG ------\\\n");
    NhapMang(a, rows, cols);

    printf("\n/------- XUAT MANG ------\\\n");
    XuatMang(a, rows, cols);

    printf("\n/------- HOAN VI 2 COT ------\\\n");
    HoanViCot(a, rows, cols);
    printf("\n/------- MANG SAU KHI HOAN VI ------\\\n");
    XuatMang(a, rows, cols);

    printf("\n/------- SX TANG DAN THEO HANG ------\\\n");
    SapXepTangDan(a, rows, cols);
    XuatMang(a, rows, cols);

    printf("\n/------- LIET KE PHAN TU CO DONG = COT ------\\\n");
    DongBangCot(a, rows, cols);

    printf("\n/------- KIEM TRA ARR TANG DAN THEO HANG? ------\\\n");
    TangDanTheoHang(a, rows, cols);

    printf("\n/------- TONG THEO HANG ------\\\n");
    TongTheoHang(a, rows, cols);

    printf("\n/------- GTNN CUA ARR ------\\\n");
    int d = minValue(a, rows, cols);
    printf("d = %d", d);
    return 0;
}

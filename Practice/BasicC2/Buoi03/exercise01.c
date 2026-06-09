/*
    Câu 1: Khai báo mảng hai chiều (n dòng, m cột) các phần tử số nguyên. Viết hàm
    nhập dữ liệu cho các phần tử của mảng, hàm xuất các phần tử của mảng, hàm tính
    tổng giá trị trên từng dòng của mảng. Viết chương trình chính minh họa các yêu cầu
    trên
*/

#include <stdio.h>
#define MAX 32

void InputList(int arr[MAX][MAX],int n, int m);
void PrintList(int arr[MAX][MAX],int n, int m);
void RowsValueSum(int arr[MAX][MAX],int n, int m);
void ColumnValueSum(int arr[MAX][MAX],int n, int m);


int main()
{
    int arr[MAX][MAX];
    int n,m;

    printf("Enter quantity of rows: "); scanf("%d",&n);
    printf("Enter quantity of column: "); scanf("%d",&m);
    
    InputList(arr,n,m);

    printf("\nArray imported: \n");
    PrintList(arr,n,m);

    printf("\nRows Values Sum: \n");
    RowsValueSum(arr,n,m);

    printf("\nColumns Values Sum: \n");
    ColumnValueSum(arr,n,m);

    return 0;
}

void InputList(int arr[MAX][MAX],int n, int m)
{  
    for(int i=0;i<n;i++)
    {
        for(int j=0; j<m;j++)
        {
            printf("Enter element arr[%d,%d]: ",i,j);
            scanf("%d", &arr[i][j]);
            
        }
    }
}

void PrintList(int arr[MAX][MAX],int n, int m)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0; j<m;j++)
        {
            printf("[%d]    ",arr[i][j]);            
        }
        printf("\n");
    }
}
void RowsValueSum(int arr[MAX][MAX],int n, int m)
{
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=0; j<m;j++)
        {
            sum+=arr[i][j];        
        }
        printf("Sum row %d : %d\n",i,sum);
    }

}

void ColumnValueSum(int arr[MAX][MAX],int n, int m)
{
    /*for(int j=0;j<m;j++)
    {
        int sum=0;
        for(int i=0; i<m;i++)
        {
            sum+=arr[i][j];        
        }
        printf("Sum column %d : %d\n",j,sum);
    }*/

}




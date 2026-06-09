/*
Câu 4:      Khai báo mảng một chiều các phần tử kiểu số nguyên. Viết hàm nhập dữ liệu cho các phần tử của mảng, hàm xuất các phần tử của mảng, hàm tìm giá trị âm cuối cùng trong mảng, nếu trong mảng không có giá trị âm thì trả về giá trị là 1. Viết chương trình chính minh họa các yêu cầu trên.
*/
#include <stdio.h>
#define MAX 32
void InputArray(int arr[], int &n);
void PrintArray(int arr[], int n);
int FistNegativeValue(int arr[], int n);

int main()
{
    int arr[MAX], n;
    int value;
    InputArray(arr,n);
    printf("List: \n");
    PrintArray(arr,n);

    value = FistNegativeValue(arr,n);
    if(value != 1)
        printf("The last negative value of array is: %d",value);
    else
        printf("Array have no negative value!");

    return 0;
}

void InputArray(int arr[], int &n)
{
    printf("Enter number of element: ");
    scanf("%d", &n);
    for(int i=0; i<n; i++)
    {
        printf("Enter integer element %d: ",i+1);
        scanf("%d",&arr[i]);
    }
}

void PrintArray(int arr[], int n)
{
    int column=0;
    printf("---------------------------------------\n");
    for(int i=0; i< n; i++)
    {
        printf("| %d |",arr[i]);
        column++;
    }
    if(column == 10)
    {
        printf("\n");
        column = 0;
    }
    printf("\n---------------------------------------\n");
}
int FistNegativeValue(int arr[], int n)
{   
    for(int i = n-1; i >=0; i--)
    {
        if(arr[i] < 0)
        {
            return arr[i];
        }
    }
    return 1;
}
/*
Câu 2:      Khai báo mảng một chiều các phần tử kiểu số nguyên. Viết hàm nhập dữ liệu cho các phần tử của mảng, hàm xuất các phần tử của mảng, hàm tìm và trả về giá trị nhỏ nhất trong mảng. Viết chương trình chính minh họa các yêu cầu trên.
*/

#include <stdio.h>
#define MAX 32
void InputArray(int arr[], int &n);
void PrintArray(int arr[], int n);
int FindMinValue(int arr[], int n);

int main()
{
    int arr[MAX], n;
    int min;
    InputArray(arr,n);
    printf("List: \n");
    PrintArray(arr,n);

    min = FindMinValue(arr,n);
    printf("The min value of array is: %d",min);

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
int FindMinValue(int arr[], int n)
{
    int min =arr[0];
    for(int i=0; i<n; i++)
    {
        if(arr[i]<min)
        {
            min = arr[i];
        }
    }
    return min;
}

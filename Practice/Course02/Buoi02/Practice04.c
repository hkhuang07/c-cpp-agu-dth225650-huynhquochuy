/*
Khai báo mảng 1 chiều các phần tử kiểu số nguyên. 
Viết hàm nhập dữ liệu cho các phẩn tử trong mảng
Hàm xuát các phẩn tử của mảng , tìm và trả về giá trị nhỏ nhất trong mảng. Viết chương trình chính minh họa các yêu cầu trên.
 */

#include <stdio.h>
#define MAX 100

int FindMinPosition(int arr[],int n);
void InputArray(int arr[], int &n);
void PrintArray(int arr[], int n);
int CheckPrime(int n);
void PrintPrime(int arr[], int n);


int main()
{   
    int a[MAX];
    int n, x;

    InputArray(a,n);
    printf("Array Inputed: ");
    PrintArray(a,n);
    
    x=FindMinPosition(a,n);
    printf("\nThe position of milimum element : %d",x+1);

    return 0;
}
void InputArray(int arr[], int &n)
{
    printf("Enter n: "); 
    scanf("%d",&n);
    for(int i=0; i<n; i++)
    {
        printf("Enter value of element %d: ",i+1); 
        scanf("%d",&arr[i]);
    }
}

void PrintArray(int arr[], int n)
{
    for(int i=0; i<n;i++)
    {
        printf("%3d",arr[i]);
    }
}

int FindMinPosition(int arr[],int n)
{   
    //int min = arr[0];
    int pos=0;
    for(int i=1; i<n; i++)
    {
       /*if(arr[i]<min)
        {
            min=arr[i];
            pos=i;
        }*/
       if(arr[i]<arr[pos])
            pos=i;
    }
    return pos;

}

 int CheckPrime(int n)
 {
    if(n == 0)
        return 1;
    else{
        for(int i = 2; i<n; i++)
        {
            if(n%i==0)
                return 1;
            else    
                return 0;
        }
    }
 }
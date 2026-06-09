/*
    Viết chương trình kiểm tra số hoàn hảo.
    Biết rằng số hoàn hảo là số có tổng các ước của nó băng chính nó
 */
#include <stdio.h>

int main()
{
    int num;
    int sum=0; 
    
    //Nhập số
    printf("Enter number: ");
    scanf("%d",&num);
    
    //Tìm ước
    for (int i = 1; i < num; i++)
    {
        if(num % i == 0)
        {
            sum = sum+i;
        }    
    }
    //So sánh kết luận
    if(sum == num)
    {
        printf("So vua nhap la so hoan hao");
    }
    else
    {
        printf("So vua nhap khong la so hoan hao");
    }

    return 0;
}

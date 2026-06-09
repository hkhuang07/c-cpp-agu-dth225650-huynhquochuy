/*
    Câu 4: Viết chương trình khai báo một con trỏ kiểu số nguyên, khai báo một biến số
    nguyên. Cho con trỏ trỏ đến biến số nguyên, nhập giá trị cho biến thông qua con trỏ.
    Hãy in địa chỉ của biến, địa chỉ của con trỏ và giá trị vùng nhớ con trỏ trỏ đến.
*/
#include <stdio.h>

int main()
{
    int *p;  //Declare pointer p
    int a;   //Declare integer a
    p = &a;  //Pointer p point to a address

    
    printf("Enter a integer: ");
    scanf("%d", p); //Enter integer throught poiter p

    while(1)
    {
        printf("Enter a integer: ");
        scanf("%d", &a); //Enter integer

        //Output
        printf("-------------Output----------\n");
        printf("Address of variable a: %x\n",&a);
        printf("Address of variable p: %x\n",&p);
        printf("-----------------------------\n");
        printf("Value of variable a: %d\n",a);
        printf("Value of variable p: %x\n",p);
        printf("-----------------------------\n");
        printf("Value of pointer p point: %d\n",*p);

    }

    
    return 0;
}
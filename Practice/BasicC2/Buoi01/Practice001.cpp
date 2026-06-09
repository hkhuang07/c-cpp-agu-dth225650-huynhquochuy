/*
    Viết chương trình in các số chia hết cho 12
    Nếu số chia hết cho 12 chia hết cho 32 thì in và dừng
*/
#include <stdio.h>

int main()
{
    int i=1;
    printf("Chuong trinh in cac so nguyen duong chia het cho 12 so cuoi cung chia het cho 32: ");
    //printf("\n");

    while(1)
    {
        if(i%12==0)
        {
            printf("%3d",i);
        }
        if(i%12==0 && i%32==0)
        {
            break;
        }
        i++;
    }
    return 0;
}
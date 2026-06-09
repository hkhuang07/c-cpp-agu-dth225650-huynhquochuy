/* 
Cho k, n là các số nguyên dương *0<=k<=n)
Viết hàm tính và trả về chỉnh hợp chập k cyar n theo công thức 
A(k,n) = n!/(n-k)!, trong đó n = 1*2*3*4...*n
Viết ct chính cho phép nhập vào n, sử dụng hàm vừa viết đẻ tính và in ra giá trị của chỉnh hợp
 */

 #include <stdio.h>

 int ChinhHop(int n, int k);
 int GiaiThua(int n);

 int main()
 {
    int n,k,result;
    printf("Enter n: "); scanf("%d",&n);
    printf("Enter k: "); scanf("%d",&k);

    result = ChinhHop(n,k);

    printf("Chinh Hop A(k,n) = %d",result);
    return 0;
 }

 int ChinhHop(int n, int k)
 {
    int akn;
    akn = (GiaiThua(n))/(GiaiThua(n-k));
    return akn;
 }
 
 int GiaiThua(int n)
 {
    int result=1;
    for(int i = 1;i<=n;i++)
    {
       result = result*i;
    }
    return result;
 }

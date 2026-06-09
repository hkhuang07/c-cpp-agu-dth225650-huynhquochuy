#include<stdio.h>
#include<math.h>


struct Phanso
{
 int Tuso,Mauso;
};
void NhapPS(Phanso &ps);
void NhapdsPS(Phanso ps[],int n);
void XuatPS(Phanso ps);
void XuatdsPS(Phanso ps[],int n);
void ChuanhoaPS(Phanso &ps);
void ChuanhoadsPS(Phanso ps[],int n);
int checkrutgon(int x,int y);
void RutgonPS(Phanso &ps);
void RutgondsPS(Phanso ps[],int n);
bool SosanhPS(Phanso ps1,Phanso ps2);
float Phansonhonhat(Phanso ps[],int n);
void checksapxep(Phanso ps1,Phanso ps2);
void SapxepPS(Phanso ps[],int n);
float Tinhgt(Phanso ps);
int main()
{
 Phanso ps[100];int n;
 printf("Nhap so phan tu mang: "); scanf("%d",&n);
 NhapdsPS(ps,n);
 printf("Mang phan so vua nhap: ");
 XuatdsPS(ps,n);
 ChuanhoadsPS(ps,n);
 RutgondsPS(ps,n);
 float temp=Phansonhonhat(ps,n);
 printf("\nPhan so nho nhat: %f", temp);
 SapxepPS(ps,n);
}


void NhapPS(Phanso &ps)
{
 printf("Nhap tu so: "); scanf("%d",&ps.Tuso);
 do{
  printf("Nhap mau so: ");scanf("%d",&ps.Mauso);
 }while(ps.Mauso==0);
}
void NhapdsPS(Phanso ps[],int n)
{
 for(int i=0;i<n;i++)
 {
  printf("Nhap phan so thu %d:\n",i+1);
  NhapPS(ps[i]); 
 }
}
void XuatPS(Phanso ps)
{
 printf("(%d/%d)\t\t",ps.Tuso,ps.Mauso);
}
void XuatdsPS(Phanso ps[],int n)
{
 for(int i=0;i<n;i++)
 {
  XuatPS(ps[i]);
 }
}
void ChuanhoaPS(Phanso &ps)
{
 if(ps.Tuso*ps.Mauso<0)
  if(ps.Mauso<0)
  {
   ps.Tuso=ps.Tuso*-1;
   ps.Mauso=abs(ps.Mauso);
  }
 if(ps.Tuso*ps.Mauso>0)
  if(ps.Mauso<0)
  {
   ps.Tuso=abs(ps.Tuso);
   ps.Mauso=abs(ps.Mauso);
  }
}
void ChuanhoadsPS(Phanso ps[],int n)
{
 printf("\nMang phan so sau khi chuan hoa: ");
 for(int i=0;i<n;i++)
 {
  ChuanhoaPS(ps[i]);
  XuatPS(ps[i]);
 }
}
int checkrutgon(int x,int y)
{
 int a=abs(x);
 int b=abs(y);
 if(a==b) return a;
 else
 {
  while(a!=0 && b!=0)
  {
   if(a>b) a-=b;
   else b-=a;
  }
  if(a==0) return b;
  else return a;
 }
}
void RutgonPS(Phanso &ps)
{
 Phanso temp;
 int k=checkrutgon(ps.Tuso,ps.Mauso);
 temp.Tuso=ps.Tuso/k;
 temp.Mauso=ps.Mauso/k;
 ps=temp;
}
void RutgondsPS(Phanso ps[],int n)
{
 printf("\nMang phan so sau khi rut gon: ");
 for(int i=0;i<n;i++)
 {
  RutgonPS(ps[i]);
  XuatPS(ps[i]);
 }
}
float Tinhgt(Phanso ps){
 return (float)ps.Tuso/ps.Mauso;
}
float Phansonhonhat(Phanso ps[], int n){
 float min=Tinhgt(ps[0]);
 for(int i=1;i<n-1;i++)
 {
  if(min>=Tinhgt(ps[i]))
   min=Tinhgt(ps[i]);
 }
 return min;
}
void SapxepPS(Phanso ps[], int n) { 
 for (int i=0; i < n-1; i++)
  for (int j=i; j < n; j++) {
  Tinhgt(ps[i]);
  Tinhgt(ps[j]);
   if (Tinhgt(ps[i])>Tinhgt(ps[j]))
   {
   int x=ps[i].Tuso;
   int y=ps[i].Mauso;
   ps[i].Tuso=ps[j].Tuso;
   ps[i].Mauso=ps[j].Mauso;   
   ps[j].Tuso=x;
   ps[j].Mauso=y;
   }
  }
 printf("\nMang phan so sau khi sap xep la:\n");
 XuatdsPS(ps,n);
}


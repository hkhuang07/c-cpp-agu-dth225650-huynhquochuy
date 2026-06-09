#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include<stdlib.h>
#include <iomanip>
#include <iostream>
using namespace std;
#define MAX_MOTOENT 32
class MotoManagement
{
     protected:
     char MotoID[6];
     char MotoName[16];
     char MotoEnt[MAX_MOTOENT];
     int Quantity;
     float MotoCost;
     float IntoMoney;
     char MotoType;
     public:
     MotoManagement();
     virtual void Input();
     virtual void Output();
     virtual void Pay()=0;
     char* getMotoID();
     char* getMotoEnt();
     char*getMotoName();
     int getQuantity();
     char getMotoType();
     float getMotoCost();
     float getIntoMoney();
     
  } ;
 
class Moto : public MotoManagement
{
    protected:
    char V;
    public:
    Moto();
    void Input();
    void Output();
    void Pay();
} ;        
     
class MotoElectric : public MotoManagement
{
    protected:
    char P;
    public:
    MotoElectric();
    void Input();
    void Output();
    void Pay();
} ;        

       int main()
       {
           MotoManagement *M[100];
           int i=0,j=0,k=0, count=0, t=0,e=0;
           char Type, Choose;        
           cout<<setiosflags(ios::fixed)<<setprecision(2);
           cout<<"\n Enter Vehicle Information List: \n";
            do
           {
               cout<<" Enter Vehicle Type : \n";
               cout<<" (T.Moto | E.Electric Moto | Other.Choose): ";
               cin>>Type; Type=toupper(Type);
              if(Type=='T')
              {
                  M[count]=new Moto();
                  M[count]->Input();
                  count++; t++;
              }
               if(Type=='E')
              {
                  M[count]= new MotoElectric();
                  M[count]->Input();
                  count++;e++;
              }
              else
              {  
              cout<<" \n Do you want to continute ? (A.Yes B.No): ";
              cin>>Choose;       
              Choose=toupper(Choose);
                 if((count==100||Choose=='B'))
                {
                    break;  
                }
              }
           }while(1);
           
           cout<<"\n Moto Infomation List: \n";
           for (i=0;i<count;i++)
           {
            M[i]->Pay();
            M[i]->Output();
           }
           float mo=0, el=0 ;
           cout<<"\n Sum Into Money for MotoType: \n";
           cout<<" Moto: ";
           for(i=0;i<t;i++)
           {
               if(M[i]->getMotoType()=='T')
               {
                   mo=mo+M[i]->getIntoMoney();
               }
           }
           cout<<" "<<mo<<"\n";
           cout<<" Moto Electric: ";
           for(j=0;j<e;j++)
           {
               if(M[i]->getMotoType()=='E')
              { 
                el=el+M[i]->getIntoMoney();          
              }
           }
           cout<<" "<<el<<"\n";
           
           cout<<"\n Avarage Cost Moto Type: \n";        
           float avg=0,avr=0;
     cout<<"Moto: ";
           for(i=0;i<t;i++)
           {
               if(M[i]->getMotoType()=='T')
               {
                   avg=avg+M[i]->getMotoCost();
               }           
           }
           cout<<" "<<avg/t<<"\n";
            cout<<"Moto Electric: ";
           for(j=0;j<e;j++)
           {
               if(M[i]->getMotoType()=='E')
               {
                   avr=avr+M[i]->getMotoCost();
               }           
           }
           cout<<" "<<avr/e<<"\n";
           
           cout<<"\n Enter MotoEntertainment Which You Want To Find: ";
           char x[32];
           cin>>x;
           for(i=0;i<count;i++)
           {
               if(strcmp(M[i]->getMotoEnt(),x)==0)
               {
                   M[i]->Output();
               }
           }
           
           cout<<"\n Moto Name Have Hightest Into Money: \n";
           float max=0;
           for(i=0;i<count;i++)
           {
            if(M[i]->getIntoMoney()>=max)
                 {
                     max=M[i]->getIntoMoney();      
                 }
           }
            for(i=0;i<count;i++)
            {
                 if(M[i]->getIntoMoney()==max)
                 {
                     M[i]->Output();     
                 }    
            }
           
           
           
           return 1;          
       }       
 MotoManagement::MotoManagement()
 {
     strcpy(MotoID,"");
     strcpy(MotoName,"");
     Quantity=MotoCost=IntoMoney=0;
 }
     char* MotoManagement::getMotoID()
     {
         return MotoID;
     }
     char* MotoManagement::getMotoEnt()
     {
         return this->MotoEnt;
     }
     char* MotoManagement::getMotoName()
     {
         return this->MotoName;
     }
     
     int MotoManagement::getQuantity()
     {
         return Quantity;
     }
     char MotoManagement::getMotoType()
     {
         return this->MotoType;
     }
     float MotoManagement::getMotoCost()
     {
         return MotoCost;
     }
     float MotoManagement::getIntoMoney()
     {
         return IntoMoney;
     }
 	void MotoManagement::Input()
	 {
	     cout<<"-MotoID: ";
	     cin>>MotoID; cin.ignore();
	     cout<<"-Moto Name: ";
	     cin>>MotoName; cin.ignore();
	     cout<<"-MotoEntertainment: ";
	     cin>>MotoEnt; cin.ignore();
	     cout<<"-Quantity: ";
	     cin>>Quantity; 
	     cout<<"-Cost: ";
	     cin>>MotoCost; 
	 }
     
	void MotoManagement::Output()
    {
       cout<<"-MotoID :"<<X.MotoID<<endl;
       cout<<"-Moto Name :"<<X.MotoName<<endl;
       cout<<"-Moto Entertainment :"<<X.MotoEnt<<endl;
       cout<<"-Mototype :"<<X.MotoType<<endl;       cout<<"Into Money: "<<X.IntoMoney<<endl;
       cout<<"-Quantity :"<<X.Quantity<<endl;
       cout<<"-Moto Cost :"<<X.MotoCost<<endl;
    }
	Moto::Moto():MotoManagement()
	{
	      MotoType='T';
	      V ='X';
	}
	void Moto::Input()
	{
	      MotoManagement::Input();
	      cout<<"-V: (X.50cc Y.110cc Z.125cc T.150cc) ";
	      cin>>V; cin.ignore();
	} 
	void Moto::Pay()
   {
       IntoMoney=Quantity*MotoCost;
   }
   void Moto::Output()
   {
       MotoManagement::Output();
       cout<<"-V: "<<V<<endl;
   }
    
   MotoElectric::MotoElectric():MotoManagement()
   {
       MotoType='E';
       P='S';
   }
   void MotoElectric::Input()
   {
       MotoManagement::Input();
       cout<<"-P: (S.1000W M.1200W L.1500W) ";;
       cin>>P; cin.ignore();
   }
   
   void MotoElectric::Pay()
   {
       IntoMoney=Quantity*MotoCost;
   }
   void MotoElectric::Output()
   {
       MotoManagement::Output();
       cout<<"-P: "<<P<<endl;
   }      
           
           
           
           
           
           
           
           
           
           
           
           
           
           
           
           
           
           
           
           
           

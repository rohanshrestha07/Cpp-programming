#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
   int num,t,t2,t3,n,n1,n2,n3,n4,n5,n6;
   cout<<"Enter the number:"<<endl;
   cin>>num;
   n=num/500;
   n1=num%500;
   t=n1;
   n1=n1/100;
   n2=t/50;
   //n3=n2%50;
   //t2=n3;
   t2=t%50;
   n3=t2/20;
   t3=t2%20;
   n4=t3/10;
   n5=t3/5;
   n6=n5%1;
   cout<<"500"<<":"<<n<<endl;
   cout<<"100"<<":"<<n1<<endl;
   cout<<"50 "<<":"<<n2<<endl;
   cout<<"20 "<<":"<<n3<<endl;
   cout<<"10 "<<":"<<n4<<endl;
   cout<<"5 "<<":"<<n5<<endl;
   cout<<"1 "<<":"<<n6<<endl;
   return 0;
}

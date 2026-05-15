#include<iostream>
using namespace std;
class A
{
 public:
     void A()
     {
         cout<<"Vehicle"<<endl;
     }

};
class B:virtual public A
{
  public:
      void two_wheeler()
      {
          cout<<"two"<<endl;
      }

};
class C:virtual public A
{
public:
    void four_wheeler()
    {
        cout<<"four"<<endl;

    }

};
class D:public A,public B
{
public:
    void car()
    {
        cout<<"car"<<endl;
    }
};
int main()
{
    D d;

    return 0;
}


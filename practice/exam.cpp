#include<iostream>
using namespace std;
class A
{
public:
    void show()
    {
        cout<<"This is a class A";
    }
};
class B
{
public:
    void show()
    {
        cout<<"This is class B";
    }
};
class C:public A,public B
{
public:
    void show()
    {
      //  A::show();
        //B::show();
    }
};
int main()
{
    C c;
    //c.show();
    c.A::show();
    c.B::show();
    return 0;
}

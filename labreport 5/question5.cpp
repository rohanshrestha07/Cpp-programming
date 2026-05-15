#include <iostream>
using namespace std;
class Base
{
public:
    int x, y;
    virtual void sum() = 0;
    // a virtual function is assigned to Base class so it became an abstract class
};
// Derived class is a child class of Base class
class Derived : public Base
{
public:
    void getdata()
    {
        cout << "Enter two numbers: ";
        cin >> x >> y;
    }
    // here the definition of sum function is changed so Derived class now became a concrete class
    void sum()
    {
        cout << "Sum of "<<x<<" and "<<y<<" is: "<< (x + y) << endl;
    }
};
int main()
{
    Derived obj;
    obj.getdata();
    obj.sum();
    return 0;
}

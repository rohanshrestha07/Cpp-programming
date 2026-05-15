#include <iostream>
using namespace std;
class Base
{
private:
    int x, y;

public:
    void getdata()
    {
        cout << "Enter two integers: ";
        cin >> x >> y;
    }
    friend void sum(Base &);
    friend class Derived;
};
// friend function sum to find the sum of x and y
void sum(Base &a)
{
    cout<<"\n...friend function..."<<endl;
    cout << "The sum of x and y is: " << (a.x + a.y) << endl;
}
// friend class that is used to display the value of x and y
class Derived
{
public:
    void display(Base b)
    {
        cout<<"\n...friend class..."<<endl;
        cout << "Value of x: " << b.x << endl;
        cout << "Value of y: " << b.y << endl;
    }
};
int main()
{
    Base b;
    Derived d;
    b.getdata();
    d.display(b);
    sum(b);
    return 0;
}

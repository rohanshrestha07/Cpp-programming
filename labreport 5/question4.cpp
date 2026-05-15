#include <iostream>
using namespace std;
class Base
{
public:
    void Show()
    {
        cout << "\nThis is example of Ambiguity solved by using Virtual class.\n" << endl;
    }
};
// first derived class from base class
class Derived_A : public virtual Base
{
};
// second derived class from base class
class Derived_B : public virtual Base
{
};
// third class that is derived form class A and B to show the use of virtual base class
class Derived_C : public Derived_A, public Derived_B
{
};

int main()
{
    Derived_C obj;
    obj.Show();
    return 0;
}
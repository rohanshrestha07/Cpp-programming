#include <iostream>
using namespace std;
class Base
{
private:
    int x, y;

public:
    // parameterized constructor using this pointer
    Base(int a, int b)
    {
        this->x = a;
        this->y = b;
    }
    void Display()
    {
        cout << "\nSum is: " << (x + y) << endl;
    }
};
int main()
{
    Base obj(3, 5); // sending the data too
    obj.Display();
    return 0;
}

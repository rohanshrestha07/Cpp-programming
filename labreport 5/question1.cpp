//wap to show the use of virtual function
#include <iostream>
#include <iomanip>
using namespace std;
class Shape
{
public:
    int base, height;
    virtual int draw() = 0;
};
class Triangle : public Shape
{
public:
    Triangle()
    {
        cout << "Enter the base:";
        cin >> base;
        cout << "Enter the height:";
        cin >> height;
    }
    int draw()
    {
        return (base * height / 2);
    }
};
int main()
{
    Triangle t;
    Shape *s = &t;
    cout << "The area of Triangle is: " << s->draw();
    return 0;
}
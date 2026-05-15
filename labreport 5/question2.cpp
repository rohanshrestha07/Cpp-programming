 // wap to show the use of abstract class and virtual function
#include <iostream>
#include <iomanip>
using namespace std;
class Shape
{
public:
    int length, base, height,breadth;
    virtual int draw()=0;

};
class Triangle : public Shape
{
public:
    Triangle()
    {
        cout << "\n For Triangle\n";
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
class Rectangle : public Shape
{
public:
    Rectangle()
    {
        cout << "For Rectangle\n";
        cout << "Enter the length:";
        cin >> length;
        cout << "Enter the breadth:";
        cin >> breadth;
    }
    int draw()
    {
        return (length * breadth);
    }
};
int main()
{
    Triangle t;
    Rectangle r;
    Shape *s = &t;
    cout << "\nThe area of Triangle is: " << s->draw();
    s = &r;
    cout << "\nThe area of Rectangle is: " << s->draw();
    return 0;
}

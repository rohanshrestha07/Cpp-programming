//class templates module
#include<iostream>
using namespace std;
template <class T>
class mypair
{
    T a,b;
public:
    mypair(T first, T second)
    {
        a=first;
        b=second;
    }
    T getdata()
    {
        T retval;
        retval = a>b?a:b;
        return retval;
    }
};
int main()
{
    mypair <int > m1(100,125);
    cout<<"Greatest number is:"<<endl;
    cout<<m1.getdata()<<endl;
    return 0;
}

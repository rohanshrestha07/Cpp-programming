#include<iostream>
using namespace std;
template <class T>
T getmax(T a, T b)
{
    T result;
    result = (a>b?a:b);
    return result;
}
int main()
{
    int i=5, j=7,k;
    float m=2.5, n=5.5, o;
    k= getmax <int> (i,j);
    o= getmax <float> (m, n);
    cout<<"Greatest value in integer is:"<<endl;
    cout<<"k is: "<< k<<endl;
    cout<<"Greatest value in float is:"<<endl;
    cout<<"o is: "<< o<<endl;
    return 0;
}

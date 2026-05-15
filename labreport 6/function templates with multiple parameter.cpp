//function templates with multiple data type
#include<iostream>
using namespace std;
template <class T, class U>
U getmax(U a, T b)
{
    U result;
    result = (a>b?a:b);
    return result;
}
int main()
{
    float i=10.5,j=7.2,k;
    k= getmax <int> (i,j);
    cout<<"k is: "<< k<<endl;
    return 0;
}

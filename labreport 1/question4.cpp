#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    float f,c;
    cout<<"Enter temperature in Fahrenheit:"<<endl;
    cin>>f;
    c=(f-32)*5/9;
    cout<<"The centigrade of "<<f<<" is "<<setprecision(4)<<c<<endl;
    return 0;
}


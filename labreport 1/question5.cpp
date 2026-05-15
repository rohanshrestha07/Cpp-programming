#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    float p,r,si;
    int t;
    cout<<"Enter principle amount(p): "<<endl;
    cin>>p;
    cout<<"Enter rate(r): "<<endl;
    cin>>r;
    cout<<"Enter time(t); "<<endl;
    cin>>t;
    si=(p*r*t)/100;
    cout<<"Simple interest(si): "<<setprecision(5)<<si<<endl;
    return 0;


}

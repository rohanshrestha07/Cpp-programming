#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int n,y,m,d;
    cout<<"Enter number of days: "<<endl;
    cin>>n;
    y=n/365;
    m=(n%365)/30;
    d=(n%365)-(m*30);
    cout<<y<<"years"<<endl<<m<<"months"<<endl<<d<<"days";
    return 0;

}

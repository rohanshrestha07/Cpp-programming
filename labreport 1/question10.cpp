#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a number: "<<endl;
    cin>>num;
    num%2==0?cout<<"Even number":cout<<"odd number";
    return 0;
}


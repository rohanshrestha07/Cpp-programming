#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int num;
    cout<<"Enter a number: "<<endl;
    cin>>num;
    num>0?cout<<"Positive number":cout<<"Negative number";
    return 0;
}

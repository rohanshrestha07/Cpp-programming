#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int num1,num2,temp;
    cout<<"Enter two numbers: "<<endl;
    cin>>num1>>num2;
    temp=num1;
    num1=num2;
    num2=temp;
    cout<<"The result is "<<num1<<setw(3)<<num2;
    return 0;
}

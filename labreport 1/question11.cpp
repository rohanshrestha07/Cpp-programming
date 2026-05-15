#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int num1,num2,num3,max;
    cout<<"Enter three numbers: "<<endl;
    cin>>num1>>num2>>num3;
    max = (num1 > num2) ?
          (num1 > num3 ? num1 : num3) :
          (num2 > num3 ? num2 : num3);
    cout<<"The largest number among "<<num1<<","<<num2<<","<<num3<<" is "<<max;
    return 0;
}



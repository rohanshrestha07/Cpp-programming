//exception under the function
#include<iostream>
using namespace std;
int divide(int m, int n)
{
    if(n==0)
        throw n;
    else
        cout<<"Result = "<<(float)m/n;
}
int main()
{
    int a, b;
    cout<<"Enter any two integers:\n";
    cin>>a>>b;
    try
    {
        divide(a,b);
    }
    catch (int i)
    {
        cout<<"Divide by 0 is an exception: b= "<<i;
    }
    cout<<endl<<"END OF PROGRAM";
    return 0;
}

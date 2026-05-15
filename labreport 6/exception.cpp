#include<iostream>
using namespace std;
int main()
{
    int a, b;
    cout<<"Enter any two integers:\n";
    cin>>a>>b;
    try
    {
        if(b==0)
            throw b;
        else
            cout<<"Result = "<<(float)a/b;
    }
    catch (int i)
    {
        cout<<"Divide by 0 is an exception: b= "<<i;
    }
    cout<<endl<<"END";
    return 0;
}

#include<iostream>
using namespace std;
void divide (int a, int b)
{
    try
    {
        if (b==0)
            throw b;
        else
            cout<<"Result is:"<<(float)a/b;
    }
    catch(int n)
    {
      throw;
    }
}
int main()
{
    int num1, num2;
    cout<<"Enter any two integers:\n";
    cin>>num1>>num2;
    try
    {
        divide(num1,num2);
    }
    catch(int m)
    {
        cout<<"Divided by 0 is an exception:"<<endl;
    }
    return 0;
}

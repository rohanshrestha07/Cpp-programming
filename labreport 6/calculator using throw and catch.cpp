//a functioning calculator using throw and catch blocks
#include<iostream>
using namespace std;
void calculator(int x, int num1, int num2)
{
    try
    {
        if(x==1)
            throw (num1,num2);
    }
    catch(int a, int b)
    {
        cout<<"Result: "<<(a+b)<<endl;
    }
}
int main()
{
    cout<<"......CALCULATOR.......\n";
    cout<<"1) ADD\n";
    cout<<"Enter two numbers:";
    cin>>a>>b;
    cout<<"Enter a choice:"<<endl;
    int choice, a,b;
    try(choice,a,b);
}

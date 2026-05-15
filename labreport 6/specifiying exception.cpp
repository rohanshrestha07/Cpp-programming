#include<iostream>
using namespace std;
//we define the throw statement with the function to define
//the specific data type only for throwing
void test(int x) throw(int, char,double)
{
    if(x==0)
        throw 1;
    if(x==1)
        throw 'a';
    if(x==2)
        throw 9.9;
}
int main()
{
    int x;
    try
    {
        cout<<"Choose any one:"<<endl;
        cout<<"0)integer"<<endl;
        cout<<"1)character"<<endl;
        cout<<"2)double"<<endl;
        cin>>x;
        test(x);
    }
    catch(int)
    {
        cout<<"caught an integer"<<endl;
    }
    catch(char)
    {
        cout<<"caught a character"<<endl;
    }
    catch(double)
    {
        cout<<"caught  a double"<<endl;
    }
    return 0;
}

#include<iostream>
using namespace std;
void test (int x)
{
    try
    {
        if(x==0)
            throw 15;  //throwing an integer
        if(x==1)
            throw 'R';   //throwing a character
    }
//    catch (int i) //for integer
//    {
//       cout<<"Integer thrown is: "<<i<<endl;
//    }
//    catch (char n)  //for character
//    {
//       cout<<"Character thrown is: "<<n<<endl;
//    }
    catch(...)
    {
        cout<<"caught all the exceptions."<<endl;
    }
}
int main()
{
    test(0);
    test(1);
    return 0;
}


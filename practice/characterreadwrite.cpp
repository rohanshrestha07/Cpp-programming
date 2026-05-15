#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;
int main()
{
    char ch;
    ifstream fin;
    fin.open("Text.txt");
    while(fin)
    {
        fin.get(ch);
        cout<<ch;
    }
    //cout<<"File write completed";
    fin.close();
    return 0;
}


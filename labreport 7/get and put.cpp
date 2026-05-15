#include<iostream>
#include<fstream>
#include<string.h>
using namespace std;
int main()
{
    char*str="I am a student studying in Texas";
    ofstream fout;
    fout.open("myfile.txt");
    for(int i=0;i<strlen(str);i++)
    {
        fout.put(str[i]);
    }
    cout<<"File write completed\n";
    fout.close();
    //reading character wise from the file
    char ch;
    ifstream infile;
    infile.open("myfile.txt");
    while(infile)
    {
        infile.get(ch);
        cout<<ch;
    }
    infile.close();
    return 0;

}

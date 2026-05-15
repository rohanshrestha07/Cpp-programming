#include<fstream>
#include<iostream>
#include<string>
using namespace std;
int main()
{
    ofstream outfile;
    outfile.open("name.txt");
    outfile<<"Ram"<<endl;
    outfile<<"Hari"<<endl;
    outfile.close();

    //ofstream outfile;
    outfile.open("place.txt");
    outfile<<"Dharan"<<endl;
    outfile<<"Kathmandu"<<endl;
    outfile.close();

    string str;
    ifstream infile;
    infile.open("name.txt");
    while(getline(infile,str))
    {
        cout<<str<<endl;
    }
    infile.close();

    //ifstream infile;
    infile.open("place.txt");
    while(getline(infile,str))
    {
        cout<<str<<endl;
    }
    infile.close();
    return 0;
}

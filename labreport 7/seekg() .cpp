#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    fstream myfile;
    myfile.open("test.txt");
    myfile<<"Texas international college";
    myfile.seekg(2,ios::beg);
    //myfile.seekg(1,ios::cur);
    char A[21];
    myfile.read(A,21);
    A[21]=0;
    cout<<A<<endl;
    myfile.close();
}

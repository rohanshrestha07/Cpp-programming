#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    int num1=530;
    float num2=100.5;

    ofstream outfile("number.bin",ios::binary);
    outfile.write((char*)&num1,sizeof(num1));
    outfile.write((char*)&num2,sizeof(num2));
    outfile.close();

    ifstream infile("number.bin",ios::binary);
    infile.read((char*)&num1,sizeof(num1));
    infile.read((char*)&num2,sizeof(num2));
    cout<<num1<<" "<<num2<<endl;
    infile.close();

}

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    string mytext;
    ifstream infile;
    infile.open("file.txt");
    cout<<"Reading from the file"<<endl;
    while(getline(infile,mytext))
    {
        cout<<mytext<<endl;
    }
    //write the data at the screen
    //cout<<data<<endl;
    // again read the data from the file and display it
    //infile>>data;
    //cout<<data<<endl;
    //close the opened file
    infile.close();
    return 0;
}


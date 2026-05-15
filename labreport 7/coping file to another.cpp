#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ifstream fs;
    ofstream fd;
    string str;
    char sourcefile[100],destinationfile[100];
    cout<<"Enter source file with extension:"<<endl;
    gets(sourcefile);
    fs.open(sourcefile);
    if(!fs)
    {
        cout<<"Error in opening source file...!!!";
        exit(1);
    }
    cout<<"Enter Destination file with extension:"<<endl;
    gets(destinationfile);
    fd.open(destinationfile);
    if(!fd)
    {
        cout<<"Error in opening Destination file..!!!";
        fs.close();
        exit(2);
    }
    if(fs&&fd)
    {
        while(getline(fs,str))
        {
            fd<<str<<endl;
        }
        cout<<"\n\nSource file data successfully copied to destination file..!!!";

    }
    else
    {
        cout<<"File cannot open..!!!";
    }
    cout<<"\n\nOpen destination file and check!!!\n";
    fs.close();
    fd.close();
}

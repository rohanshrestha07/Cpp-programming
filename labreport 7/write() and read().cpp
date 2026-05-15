#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;
class student
{
    char name[20];
    int roll;
    char add[20];
public:
    void readdata()
    {
        cout<<"Enter name:";cin>>name;
        cout<<"Enter Roll no.:";cin>>roll;
        cout<<"Enter address:";cin>>add;
    }
    void showdata()
    {
        cout<<setw(10)<<roll<<setiosflags(ios::left)<<setw(10)
        <<name<<setiosflags(ios::left)<<setw(10)<<add<<endl;
    }
};
int main()
{
    int i;
    student s[2];
    fstream file;
    file.open("write.txt",ios::in | ios::out);
    cout<<"Enter details for 2 students:"<<endl;
    for(i=0;i<2;i++)
    {
        s[i].readdata();
        file.write((char*)&s[i],sizeof(s[i]));
    }
    //file.seekg(0);
    cout<<"Output from file"<<endl;
    cout<<setiosflags(ios::left)<<setw(10)<<"Roll no"<<setiosflags(ios::left)<<setw(10)
    <<"Name"<<setiosflags(ios::left)<<setw(10)<<"Address"<<endl;
    for(i=0;i<2;i++)
    {
        file.read((char*)&s[i],sizeof(s[i]));
        s[i].showdata();
    }
    file.close();
}

#include<iostream>
#include<iomanip>
#include<stdio.h>
#include<stdlib.h>
using namespace std;
class batsman
{
    private:
    char bname[20];
    int bcode, innings, runs,notout;
    float calcavg()
    {
        float b= runs/(innings-notout);
        return b;
    }
    public:
    void readdata()
    {
        do
        {
            cout<<"Enter 4 digit B-Code: ";
            cin>>bcode;
        } while (bcode < 1000 || bcode > 10000);
        fflush(stdin);
        cout<<"Enter your name: ";
        cin.getline(bname,20);
        cout<<"Enter Innings: ";
        cin>>innings;
        cout<<"Enter Notout: ";
        cin>>notout;
        cout<<"Enter Runs: ";
        cin>>runs;
        float res=calcavg();
        displaydata(res);
    }
    void displaydata(float a)
    {
        cout<<"\n.........BATSMAN INFO........."<<endl;
        cout<<"B-Code: "<<bcode<<endl;
        cout<<"Name: "<<bname<<endl;
        cout<<"Innings: "<<innings<<endl;
        cout<<"Runs: "<<runs<<endl;
        cout<<"Notout: "<<notout<<endl;
        cout<<"BatAvg: "<<a;
    }

};
int main()
{
    batsman b;
    b.readdata();
return 0;
}














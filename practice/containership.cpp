#include<iostream>
using namespace std;
class employee
{
  int eid,sal;
public:
    void getdata()
    {

    }
    void showdata()
    {

    }

};
class company
{
    int cid;
    char cname[20];
    employee e;
public:
    void getdata()
    {

    e.getdata();
    }
    void showdata()
    {

    e.showdata();
    }

};
int main()
{
    company c;
    c.getdata();
    c.showdata();
    return 0;
}

#include <iostream>
#include <iomanip>
using namespace std;
class REPORT
{
private:
    int admno;
    char name[20];
    float marks[5], average;
    float GETAVG()
    {
        float total = 0;
        for (int i = 0; i < 5; i++)
        {
            total += marks[i];
        }
        return total;
    }

public:
    void READINFO()
    {
        do
        {
            cout << "Enter 4 digit Admit Code: ";
            cin >> admno;
        } while (admno < 1000 || admno > 10000);
        fflush(stdin);
        cout << "Enter the name: ";
        cin.getline(name, 20);
        cout << "Enter the marks for 5 subjects: "<<endl;
        for (int i = 0; i < 5; i++)

            cin >> marks[i];

        float res=GETAVG();
        DISPLAYINFO(res);
    }
    void DISPLAYINFO(float a)
    {
        cout << "\n.......STUDENT DETAILS........." << endl;
        cout << "Admit No: " << admno << endl;
        cout << "Name: " << name << endl;
        cout << "Average marks: " << a/ 5 << endl;
    }
};
int main()
{
    REPORT r;
    r.READINFO();
    return 0;
}








#include <iostream>
#include <iomanip>
#include <stdio.h>
#include <stdlib.h>
using namespace std;
class student
{
private:
    int admno;
    char sname[20];
    float eng, math, science, total;
    float ctotal()
    {
        total=eng+math+science;
        return total;
    }

public:
    void takedata()
    {
        cout << "Enter the Admit No: ";
        cin >> admno;
        fflush(stdin);
        cout << "Enter name: ";
        cin.getline(sname, 20);
        cout << "Enter marks in English: ";
        cin >> eng;
        cout << "Enter marks in Math: ";
        cin >> math;
        cout << "Enter marks in Science: ";
        cin >> science;
        ctotal();
        showdata();
    }
    void showdata()
    {
        cout<<"\n.........STUDENT INFORMATION........."<<endl;
        cout << "Admit No: " << admno << endl;
        cout << "Your Name: " << sname << endl;
        cout << "Subjects" << setw(10) << "Marks" << endl;
        cout << "English" << setw(8) << eng << endl;
        cout << "Math" << setw(11) << math << endl;
        cout << "Science" << setw(8) << science << endl;
        cout << "Total marks: " << total;
    }
};

int main()
{
    student s1;
    s1.takedata();
    return 0;
}





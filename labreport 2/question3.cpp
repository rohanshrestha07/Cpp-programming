#include <iostream>
#include <iomanip>
#include <stdio.h>
#include <stdlib.h>
using namespace std;
class TEST
{
private:
    int TestCode, NoCandidates, CentreRqd;
    char Description[50];
    float CALCNTR()
    {
        CentreRqd = (NoCandidates / 100 + 1);
        return CentreRqd;
    }

public:
    void SCHEDULE()
    {
        cout << "Enter the TestCode: ";
        cin >> TestCode;
        fflush(stdin);
        cout << "Enter the description:\n";
        cin.getline(Description, 50);
        cout << "Enter the no. of Candidates: ";
        cin >> NoCandidates;
        float res = CALCNTR();
        DISPTEST(res);
    }
    void DISPTEST(float a)
    {
        cout << "\nTestCode: " << TestCode << endl;
        cout << "Description: " << endl << Description << endl;
        cout << "No. of Candidates: " << NoCandidates << endl;
        cout << "No. of Centre possibles: " << a;
    }
};
int main()
{
    TEST t;
    t.SCHEDULE();
    return 0;
}





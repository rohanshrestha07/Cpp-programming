#include <iostream>
#include <iomanip>
#include <stdlib.h>
#include<stdio.h>
using namespace std;
class flight
{
private:
    int fno;
    float dist, fuel;
    char dest[20];
    inline void CALFUEL()
    {
        if (dist <= 1000)
            fuel = 500;
        else if (dist > 1000 && dist <= 2000)
            fuel = 1100;
        else
            fuel = 2200;
    }

public:
    inline void FEEDINFO()
    {
        cout << "Enter the Flight no: ";
        cin >> fno;
        fflush(stdin);
        cout << "Enter the destination: ";
        cin.getline(dest, 20);
        cout << "Enter the distance: ";
        cin >> dist;
        CALFUEL();
        SHOWINFO();
    }
    inline void SHOWINFO()
    {
        cout << "\n......FLIGHT INFORMATION......." << endl;
        cout << "Flight No: " << fno << endl;
        cout << "Destination: " << dest << endl;
        cout << "Distance: " << dist << endl;
        cout << "Fuel Required: " << fuel << endl;
    }
};
int main()
{
    flight f;
    f.FEEDINFO();
    return 0;
}


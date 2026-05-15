#include <iostream>
#include <iomanip>
#include<stdio.h>
#include<stdlib.h>
using namespace std;
class BOOK
{
private:
    int bNo;
    char bTitle[20];
    float price;
    inline float TOTAL_COST(int n)
    {
        return price * n;
    }

public:
    inline void INPUT()
    {
        cout << "Enter the Book No: ";
        cin >> bNo;
        cout << "Enter the Book Title: ";
        fflush(stdin);
        cin.getline(bTitle, 20);
        cout << "Enter the Price: ";
        cin >> price;
    }
    inline void PURCHASE()
    {
        int num;
        cout << "Enter the no. of copies: ";
        cin >> num;
        float res = TOTAL_COST(num);
        cout << "\n.......Final Checkout......."<<endl;
        cout << "Book No: " << bNo << endl;
        cout << "Book Title: " << bTitle << endl;
        cout << "Per Price: " << price<<endl;
        cout << "Total Price: " << res << endl;
    }
};
int main()
{
    BOOK b;
    b.INPUT();
    b.PURCHASE();

    return 0;
}


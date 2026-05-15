#include <iostream>
using namespace std;
// a default account number that can be accessed form anywhere in the program.. and can be used as the primary key for the account holder determination
long long account_Number;
class RBI
{
private:
    const float interest_rate = 4; // percent for a saving bank account
    // though bank can either use 4% rate or can set any rate above it
public:
    // a virtual Rate_calculator function that is to be implemented to each and every bank sub classes.. and its definition is changed in every sub classes as required
    float virtual Rate_Calculator() = 0;
};
class Customer
{
private:
    char name[25], address[30];
    int age;
    long long contact;

public:
    void Customer_Data()
    {
        // clearing the buffer zone
        fflush(stdin);
        cout << "Enter Account Holder name: ";
        cin.getline(name, 25);
        cout << "Enter age: ";
        cin >> age;
        cout << "Enter contact number: ";
        cin >> contact;
        cout << "Enter the Address: ";
        // clearing the buffer zone
        fflush(stdin);
        cin.getline(address, 30);
    }
    void Customer_Display()
    {
        cout << "Account Holder Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Contact Details: " << contact << endl;
        cout << "Address: " << address << endl;
    }
};
class Account
{
protected:
    // using protected data type to use time and principle in the rate calculator section
    float time, rate;
    double principle;

public:
    void Account_Details()
    {
        cout << "Enter the Account number: ";
        cin >> account_Number;
        cout << "Enter the Principle amount: ";
        cin >> principle;
        cout << "Enter the Time: ";
        cin >> time;
    }
    void Account_Display()
    {
        cout << "Account Number: " << account_Number << endl;
        cout << "Principle: Rs. " << principle << endl;
        cout << "Time: " << time << endl;
    }
    float Interest_calculator(float rate)
    {
        return (principle * time * rate) / 100;
    }
};
class SBI : public RBI, public Customer, public Account
{
public:
    // a destructor for thankyou messasge
    ~SBI()
    {
        cout << "\n\n...Thank you for choosing our servives...." << endl;
        cout << "..........Have a great day ahead.........." << endl;
    }
    // data collection system
    void SBI_data()
    {
        Customer::Customer_Data();
        Account::Account_Details();
    }
    void SBI_display()
    {
        cout << "\n.......SBI BANK RECEIPT.......\n";
        Customer::Customer_Display();
        Account::Account_Display();
        // calling the rate calculator
        float rate = Rate_Calculator();
        cout << "Rate: " << rate <<"%" << endl;
        cout << "Interest: Rs." << Account::Interest_calculator(rate);
    }
    float Rate_Calculator()
    {
        // if the amount < 10000 and time < 2 then rate =  4% i.e default rate of RBI
        // if the amount is between 10K-50k and time > 2 and < 5 then rate = 5
        // else other rate is 10%
        float rate;
        // this is the default rate provided by the RBI
        if (Account::principle <= 10000 && Account::time < 2)
            rate = 4;
        else if (Account::principle > 10000 && Account::principle <= 50000 && time > 2 && time <= 5)
            rate = 5;
        else
            rate = 10;
        return rate;
    }
};
class ICICI : public RBI, public Customer, public Account
{
public:
    // a destructor for thankyou messasge
    ~ICICI()
    {
        cout << "\n\n...Thank you for choosing our servives...." << endl;
        cout << "..........Have a great day ahead.........." << endl;
    }
    // data collection system
    void ICICI_data()
    {
        Customer::Customer_Data();
        Account::Account_Details();
    }
    void ICICI_display()
    {
        cout << "\n.......ICICI BANK RECEIPT.......\n";
        Customer::Customer_Display();
        Account::Account_Display();
        // calling the rate calculator
        float rate = Rate_Calculator();
        cout << "Rate: " << rate <<"%"<< endl;
        cout << "Interest: Rs." << Account::Interest_calculator(rate);
    }
    float Rate_Calculator()
    {
        // if the amount < 10000 and time < 2 then rate =  10
        // if the amount is between 10K-50k and time > 2 and < 5 then rate = 7
        // else default rate assigned by the RBI i.e 4%
        float rate;
        // this is the default rate provided by the RBI
        if (Account::principle <= 10000 && Account::time < 2)
            rate = 10;
        else if (Account::principle > 10000 && Account::principle <= 50000 && time > 2 && time <= 5)
            rate = 7;
        else
            rate = 4;
        return rate;
    }
};
int main()
{
    cout << "\nWELCOME TO INDIAN BANKING SERVICE CENTRE\n";
    cout << "1) SBI BANK\n";
    cout << "2) ICICI BANK\n";
    cout << "3) PNB BANK\n";
    cout << "........................................\n";
    cout << "Enter your choice: ";
    int choice;
    cin >> choice;
    if (choice == 1)
    {
        SBI s1;
        cout << "\n.....SBI BANK DEPOSITE FORM.....\n";
        s1.SBI_data();
        s1.SBI_display();
    }
    else if (choice == 2)
    {
        ICICI i1;
        cout << "\n.....ICICI BANK DEPOSITE FORM.....\n";
        i1.ICICI_data();
        i1.ICICI_display();
    }
    else
    cout<<"Sorry we don't have that bank service available at the moment."<<endl;
    return 0;
}

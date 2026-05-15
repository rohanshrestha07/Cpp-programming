#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    int LEN=100;
    char buffer[LEN];
    ifstream inf("question4_append.txt");
    cout << "\nReading the original data from the file" << endl;
    while (inf)
    {
       inf.getline(buffer,LEN);
        cout<< buffer;
    }

    inf.close();

    // appending the original file
    fstream appf("question4_append.txt", ios::app);
    cout << "\nAppending the file." << endl;
    string text;
    cout << "Enter the string to be appended: ";
    getline(cin, text);
    appf << endl
         << text;
    appf.close();

    // displaying the appended data from the file
    ifstream inf2("question4_append.txt");
    char buffer2[LEN];
    cout << "\nReading the Appended data from the file" << endl;
    while (inf2)
    {
        inf2.getline(buffer2,LEN);
        cout<< buffer2<<endl;
    }
    inf2.close();
    return 0;
}

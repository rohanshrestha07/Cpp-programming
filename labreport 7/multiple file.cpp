#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream outfile;
    //create file district and open for write
    outfile.open("district.txt");
    outfile<<"Kathmandu\n";
    outfile<<"Lalitpur\n";
    outfile<<"Kavreplanchowk\n";
    outfile<<"Dhading\n";
    outfile.close();
    //close file district after writing
    outfile.open("Headquarter.txt");
    outfile<<"Kathmandu\n";
    outfile<<"Patan\n";
    outfile<<"Dhulikhel\n";
    outfile<<"Trisuli\n";
    outfile.close();
    //close the file headquarter
    //reading the above file
    const int LEN=80;
    char text[LEN];
    ifstream infile;
    infile.open("district.txt");  //open file for read
    while(infile)
    {
        infile.getline(text,LEN);
        cout<<text<<endl;
    }
    infile.close();  //close file after display
    infile.open("headquarter.txt");
    while(infile)
    {
        infile.getline(text,LEN);
        cout<<text<<endl;
    }
    infile.close();

}

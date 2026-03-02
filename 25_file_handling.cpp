#include<iostream>

#include<fstream>

using namespace std;

int main()
{
    // Opening the file
    ofstream fout;

    fout.open("zoom.txt"); // if the file is not presnt then it creates and open it otherwise open it

    // Writing onto the file

    fout<<"Hello India" ;

    fout.close(); // Release the resource occupied 

    ifstream fin; // Create an object that provides tools for reading the file 

    fin.open("zoom.txt");

    char c;

    fin>>c;


    while(!fin.eof()) // generates an output with ignoring whitespace characters
    {
        cout<<c;
        fin>>c;
    }

    cout<<"\n";
    
    fin.close();

    fin.open("zoom.txt");

    char d=fin.get();
    while(!fin.eof())
    {
        cout<<d;
        d=fin.get();
    }

    fin.close();
    return(0);
}
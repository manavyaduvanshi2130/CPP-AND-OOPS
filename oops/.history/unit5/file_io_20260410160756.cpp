#include <iostream>
#include <fstream>
using namespace std;

void main(){
    ofstream ofile;
    ifstream ifile;
    char data[500];
    ofile.open("sample.txt");
    ofile<<"hello world"<<endl;
    ofile<<"welcome to c++ programming"<<endl;
    cout<<"Data written to file successfully."<<endl;
    ofile.close();
    ifile.open("sample.txt");
    cout<<"data read from file is : "<<endl;
    ifile.close();
}

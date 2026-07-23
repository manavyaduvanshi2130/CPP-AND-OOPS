#include<iostream>
using namespace std;
class student{
char name[100];
int  rollno;
float per;
public :
void getdata(); // Declaration of member function
void putdata(); // Declaration of member function
};
void student::getdata(){ // Definition of member function outside the class
  cout<<"Enter your name:";
  cin>>name;
   cout<<"Enter your rollno:";
  cin>>rollno;
  cout<<"Enter your percentage";
  cin>>per;
}
void student::putdata(){ // Definition of member function outside the class
  cout<<"Name="<<name;
  cout<<"\n";
  cout<<"RollNo:"<<rollno;
  cout<<"\n";
  cout<<"The percentage is :"<<per;
}
int  main(){
    student s1;
    s1.getdata(); // Calling member function to get data
    s1.putdata(); // Calling member function to display data
    return 0 ;
}
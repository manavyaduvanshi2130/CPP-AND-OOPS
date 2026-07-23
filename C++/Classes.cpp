#include<iostream>
using namespace std;
class student{
char name[100];
int age , rollno;
float per;
public :
void display(){
  cout<<"Enter your name:";
  cin>>name;
   cout<<"Enter your age and rollno:";
  cin>>age>>rollno;
  cout<<"Enter your percentage";
  cin>>per;
  cout<<"Name="<<name;
  cout<<"\n";
  cout<<"Age:"<<age<<"RollNo:"<<rollno;
  cout<<"\n";
  cout<<"The percentage is :"<<per;
}
};
int  main(){
    student s1;
    s1.display();
    return 0 ;
}
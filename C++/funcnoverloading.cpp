// wap to mplement funcn overloading in c++

#include<iostream>
using namespace std;
int add(int , int );
float add(float , float );
double add(double , double );
float add(int , float );
double add(float , double );
double add(int , double );
main()
{
    int a , b ,x;
    float c ,d ,y1,y2;
    double d1 , d2 , s1 , s2 ,s3;
    cout<<"Enter two integers: ";
    cin>>a>>b;
    x=add(a,b);
    cout<<"Sum of two integers: "<<x<<endl;
    cout<<"Enter two floats: ";
    cin>>c>>d;
    y1=add(c,d);
    cout<<"Sum of two floats: "<<y1<<endl;
    cout<<"Enter two doubles: ";
    cin>>d1>>d2;
    s1=add(d1,d2);
    cout<<"Sum of two doubles: "<<s1<<endl;
    cout<<"Enter an integer and a float: ";
    cin>>a>>c;
    y2=add(a,c);
    cout<<"Sum of integer and float: "<<y2<<endl;
    cout<<"Enter a float and a double: ";
    cin>>c>>d1;
    s2=add(c,d1);
    cout<<"Sum of float and double: "<<s2<<endl;
    cout<<"Enter an integer and a double: ";
    cin>>a>>d1;
    s3=add(a,d1);
    cout<<"Sum of integer and double: "<<s3<<endl;
    return 0;
}
int add(int x , int y){
    return x+y;
}
float add(float x , float y){
    return x+y;
}
double add(double x , double y){
    return x+y;
}
float add(int x , float y){
    return x+y;
}
double add(float x , double y){
    return x+y;
}
double add(int x , double y){
    return x+y;
}

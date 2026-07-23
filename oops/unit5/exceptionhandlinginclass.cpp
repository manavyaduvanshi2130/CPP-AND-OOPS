#include <iostream>
using namespace std;

class machine{
    int a;
    public:
    void input(){
        cout<<"Enter amount:";
        cin>>a;
    }
    void check(){
        try{
            if(a%100==0)
                cout<<"Amount is valid."<<endl;
            else
                throw(a);
        }
        catch(int x){
            cout<<"Error : Amount is not valid."<<endl;
        }

    }
};
int main(){
    machine m1;
    m1.input();
    m1.check();
    return 0;
}
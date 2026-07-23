#include<iostream>
void main() {
    int result1 , result2 , result3;
    float result4;
    result1 = sum();
    result2 = sum(10);
    result3 = sum(10,20);
    result4 = sum(10.5f);
}
int sum(){
    return 5;
}
int sum(int x){
    return x++;

}
int sum(int x , int y ) {
    return x+y;
}
float sum(float x) {
    return x+10;
}

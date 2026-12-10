#include<iostream>
using namespace std;

template<class T>
void swapp( T&x, T& y){
    T temp =x; 
    x = y; 
    y = temp;
}
void fun(int m, int n, float a, float b){
    cout<<"m and n before swap: "<< m<<" "<<n<<endl;
    swapp(m, n);
    cout<<"m and n after swap: "<<m<<" "<<n<<endl;
    cout<<"a and b before swap: "<<a<<" "<<b<<endl;
    swapp(a, b);
    cout<<"a and b after swap: "<<a<<" "<<b<<endl;
}
int main(){
    fun(1, 2, 1.1, 2.2);
    return 0;
}
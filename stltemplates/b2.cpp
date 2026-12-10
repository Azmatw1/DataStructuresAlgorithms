#include <iostream>
using namespace std;
template<class T>
void bubble(T a[], int n){
        
        for(int i=0; i<n-1; i++){
            bool FLAG = false;
            for(int j =n-1; j>i; j--){
                if(a[j]<a[j-1]){
                   swap(a[j], a[j-1]);       //calls the template function
                   FLAG = true;
                }
            }
        if (!FLAG){
            cout<<"Array sorted on pass number: "<<i+1<<endl;
            break;
    }}
} 

template <class A>
void swapp(A &x, A &y){
    A temp =x; 
    x = y;
    y = temp;
}
int main(){
    int x[5]= {1, 6, 11, 2, 4};
    float y[5]={2.4, 5.3, 1.1, 7.4, 7.3};
    bubble(x, 5);    //calls template function for the int value
    bubble(y, 5);    //calls the template bubble sort for the float values

    cout<<"Sorted int array"<<endl;
    for(int i=0; i<5; i++){
        cout<<x[i]<<" ";
    }
    cout<<endl;
    cout<<"Sorted float array: "<<endl;
    for(int i =0; i<5; i++){
        cout<<y[i]<<" ";
    }
    cout<<endl;
    return 0;

}
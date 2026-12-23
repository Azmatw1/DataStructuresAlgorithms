//inserting an element in an array
#include<iostream>
using namespace std;
void insert(int a[], int i, int k, int n);
int main(){
    const int n =9;
    int array[n]={1, 2, 3, 4, 5, 6, 7};
    insert(array, 2, 100, 9);
    return 0;
}
void insert(int a[], int i, int k, int n){
    int j;
    for(j = n; j>=i; j--){
        a[j+1] = a[j];
    }
    a[j+1] = k;
    cout<<"The modified array is: ";
    for( j =0; j<=n; j++){
        cout<<a[j]<<" ";
    }

}
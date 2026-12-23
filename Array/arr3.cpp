//linear search an array
#include<iostream>
using namespace std;
int Lsearch(int a[], int n, int k);
int main (){
    const int n = 6;
    int arr[]={0, 1, 2, 3, 4, 5};
    cout<<"The index of 4 is: "<< Lsearch(arr, 6, 4);
    return 0;
}
int Lsearch(int a[], int n, int k){
    int i;
    for(i=0; i<=n; i++)
        if(a[i]==k)
           return i;
           
        else if(i==n)
           return -1;

return 0;
}
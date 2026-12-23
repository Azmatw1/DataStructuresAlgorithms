//deleteing an element from an array
#include<iostream>
using namespace std;
void deleteele(int arr[], int i, int n);
int main(){
    const int n = 7;
    int arr[7]={1, 2, 3, 4, 5, 6, 7};
    deleteele(arr,2, 7 );
    return 0;
}

void deleteele(int arr[], int i, int n){
        int j;
        for(j = i+1; j<n; j++)
         arr[j-1]=arr[j];
        cout<<"Modified array is: ";
        for(int j =0; j<n-1; j++){
            cout<<arr[j]<<" ";
        }

    }
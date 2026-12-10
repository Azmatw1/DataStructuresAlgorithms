#include<iostream>
# define ARR_MAX 5            //Maximum  number of elements in an array
using namespace std;
template<class T>
T find_min(T ARR[]){
    int i =0; 
    T MIN = ARR[0];
    for(int i=1; i<ARR_MAX; i++){
        if(ARR[i]<MIN){
            MIN = ARR[i];
        }
    }
    return MIN;
}
int main(){
    int I_MIN;
    float F_MIN;
    char C_MIN;

    int I[5]= {56, 43, 7, 11, 8};
    float F[5]= {2.45, 5.3, 1.0, 0.77, 76.9};
    char C[5] = { 'a', 'F', 'z', 'G', '~'};

    I_MIN= find_min(I);
    F_MIN = find_min(F);
    C_MIN = find_min(C);

    cout<<"Minimum value in integer array: "<<I_MIN<<endl;
    cout<<"Minimum value in float array : "<<F_MIN<<endl;
    cout<<"Minimum value(acc to ASCII) in character array : "<<C_MIN<<" ->ASCII VALUE: "<<int(C_MIN)<<endl;

    return 0;

}

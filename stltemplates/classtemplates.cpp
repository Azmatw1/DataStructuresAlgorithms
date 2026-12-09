#include<iostream>
using namespace std;
const int Size =3; 
template<class T>   //prefix that tells compiler this class is a parametrized class.
class vector{
    T* v;
    public:
    vector()
    {
        v = new T[Size];
        for(int i=0; i<Size; i++)
            v[i]= 0;
    }
    vector(T* a)
    {
        for(int i=0; i<Size; i++)
            v[i]= a[i];
    }
    T operator*(vector &y)
    {
        T sum =0;
        for(int i=0; i<Size; i++)
            sum+= this->v[i] * y.v[i];
        return sum;
    }
    void display(){
        for(int i=0; i<Size; i++){
            cout<<v[i]<<"\t";
            
        }
        cout<<endl;
    }
};
int main(){
    int x[3] = { 1, 2, 3};  //float x[3] = {1.1, 2.2, 3.3}; 
    int y[3] = {4, 5, 6 };  //float y[3] = {4.4, 5.5, 6.6};
    vector <int> v1;        //vector <float> v1;      //instantiation : specific type to the generic tmplate
    vector <int> v2;        //vector <float> v2;
    v1 = x;
    v2=y;
    cout<<"V1=";
    v1.display();
    cout<<"v2=";
    v2.display();
    cout<<"v1 X v2 = "<<v1*v2;
    return 0;
}
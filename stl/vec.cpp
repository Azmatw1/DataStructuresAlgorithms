//learning to use vectors
#include<iostream>
#include<vector>           //vector header file
using namespace std;

void display(vector<int> &v){
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector <int> v;          //creates a vector of type int
    cout<<"Initial size : "<<v.size()<<endl; //Gives the number of elements.
    //1.Inserting values
    int x;
    cout<<"Enter five integer values: ";
    for(int i=0; i<5; i++){
        cin>>x;
        v.push_back(x);      //Adds an element to the end.
    }
    cout<<"Size after adding five elements: "<<endl;
    cout<<v.size()<<endl;

    //2.Display the contents
    cout<<"Current contents: "<<endl;
    display(v);

    //3.Adding an element
    v.push_back(6.6);        //Float value truncated to int

    // //4.Display the new contents
    cout<<"\n New size: "<<v.size()<<endl;
    cout<<"Contents now: "<<endl;
    display(v);

    //5.Inserting elements 
    vector<int>:: iterator itr = v.begin(); //iterator and v.begin() gives a reference to the first element
    itr = itr + 3; //itr points to 4th element
    v.insert(itr, 1, 9);

    cout<<"contents after inserting: "<<endl;
    display(v);

    //6.Removing the 4th and 5th elements
    v.erase(v.begin()+3, v.begin()+5);   //Removes the 4th and 5th element
                                         //Deletes the specified elements erae(m, n) deltes n-m elements
                                         //starting from the mth element and the nth element is not deleted.
    cout<<"Contents after deletion: "<<endl;
    display(v);
    cout<<"END"<<endl;
    return 0;

 }
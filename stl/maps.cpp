//using maps
#include<iostream>
#include <map>
#include<string>
using namespace std;
typedef map<string, int> phoneMap;        
int main(){
    string name;
    int number;
    phoneMap phone;
    cout<<"Enter three sets of name and number: "<<endl;
    for(int i=0; i<3; i++){
        cin>>name;        //get key
        cin>>number;      //get value
        phone[name]= number;   //put them in the map

    }
    phone["Jacob"]= 4444;    //Insert Jacob
    phone.insert(pair<string, int>("Bose", 5555));
    int n = phone.size();
    cout<<"Size of the map: "<<n<<endl;
    cout<<"List of telephone numbers: "<<endl;     //tHE NAMES ARE PRINTED IN ALPHABETICAL ORDER
                                                   //the list is automatically sorted using a key.
    phoneMap :: iterator p;
    for(p = phone.begin(); p!=phone.end(); p++){
        cout<<(*p).first<<" "<<(*p).second<<endl;

    }
    cout<<"Enter name: ";
    cin>>name;
    number = phone[name];       //find number
    cout<<"Number: "<<number<<endl;
    return 0;

}
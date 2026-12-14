//using Lists
#include<iostream>
#include<list>
#include<cstdlib>            //for using rand() function

using namespace std;
void display(list<int> &lst){
    list<int>:: iterator p;
    for(p=lst.begin(); p!=lst.end(); ++p){    //1.begin(): Gives reference to the first element
                                              //2.end(): Gives the position immediately after the last element
        cout<<*p<<",";
    } 
}
int main(){
    list<int> list1;       //Empty list of zero length
    list<int>list2(5);     //Empty list of length/size 5;

    for(int i=0; i<3; i++){
        list1.push_back(rand()/100);          //3.push_back: Adds an element to the end
                                              //4.rand() generates a pseudo-random integer 
                                              //between 0 and RAND_MAX (a constant guaranteed to be at least 32767).
                                              //std::rand() maintains a single, shared internal state (seed) across your entire program. Every call to std::rand()
                                              // advances that global sequence by one step, regardless of which function makes the call.

    }
    list<int>::iterator p;
    for(p=list2.begin(); p!=list2.end(); ++p){
        *p= rand()/100;
    }
    cout<<"List1: "<<endl;
    display(list1);
    cout<<"LList2: "<<endl;
    display(list2);

    //Add two elements at the end of the list1
    list1.push_front(100);
    list1.push_back(200);                    //5.push_front: Adds an element to the front

    //remove an element from the front of list2
    list2.pop_front();                      //6. pop_front: Deletes the first element
    cout<<"\nNow list 1: "<<endl;           //7. pop_back: Deletes the last element
    display(list1);
    cout<<"\nNow list 2: "<<endl;
    display(list2);

    list<int> listA, listB;
    listA = list1;
    listB = list2;

    //Merging two lists(unsorted)
    list1.merge(list2);                      //8.std::list::merge() assumes both lists are already sorted in ascending order. 
                                            //Instead of blindly attaching list2 to the end of list1, merge() compares elements one by one
                                             // and inserts items from list2 right before the first element in list1 that is larger than them.
    cout<<"Merged unsorted lists: "<<endl;
    display(list1);
      
                                            //To join unsorted lists end-to-end (splice)
                                            //list1.splice(list1.end(), list2);
    //sorting and merging
    listA.sort();
    listB.sort();                             //10. sort(): sorts the list
    listA.merge(listB);
    cout<<"Merged sorted lists: "<<endl;
    display(listA);

    //reversing a list
    listA.reverse();
    cout<<"Reversed merged list: "<<endl;          //11.reverse()
    display(listA);

    return 0;
}
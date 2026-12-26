#include<iostream>
#include<cstring>
#include<cstddef>
#include<windows.h>
using namespace std;

struct node{
    int data;
    node* next;
};

//creating a linked list
node* createList(int data){
    node *n = new node;
    n->data = data;
    n->next = nullptr;
    return n; 

}

//printing a linked list
void printList(node * head){
    while(head!= nullptr){
        cout<<head<<" "<<head->data<<" "<<head->next;
        if(head->next!= nullptr){
            cout<<"->";
        }
        head = head->next;
    }
    cout<<endl;

}

//deleting the linked list the wrong way
// void deleteList( node *head){
//     while(head != nullptr){
//         delete head;
//         head = head->next;
//     }
// }

//deleting the linked the right way
// void deleteList (node *&head){       //In a tiny program, nothing else allocates memory 
                                         //between deleteList(head) and the second printList(head)
                                         //. So the OS/allocator doesn't overwrite those blocks:
                                         //data is still 3, 11, 33
                                         //next pointers are still intact
                                         //Reading them via printList happens to pull the old values back out—until another allocation,
                                         // a different compiler/optimization level, 
                                         //or a stricter runtime reuses or poisons that memory.
                                         //that is why we use & to pass the pointer by reference. It makes head = nullptr in the main.
//     while(head !=nullptr){
//         node* next = head->next;
//         delete head;
//         cout<<head<<" ";
//         head = next;
//         cout<<head<<"| ";
//     }
// }

//deleting the linked list recursively 
void deleteListRec( node*&head){
    if(head==nullptr) return;   //base case
    deleteListRec(head->next);
    SecureZeroMemory(head,sizeof(head) );
    delete head;
    cout<<head<<" ";
    head = nullptr;     //specific declaration!
}
int main(){
    node* head = createList(3);
    head->next = createList(11);
    head->next->next = createList(33);

    printList(head);
    deleteListRec(head);
    cout<<endl<<head<<" "<<head->next<<" "<<head->next->next<<endl;
    printList(head);
    return 0; 

}
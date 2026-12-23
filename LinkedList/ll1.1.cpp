#include<iostream>
using namespace std;

struct node{
    int data;
    node *next;
};
/*This function dynamically allocates a new node 
with the given data and then returns a pointer to that node*/
node* createnode(int data){
    node *n = new node;
    n->data = data;
    n->next = nullptr;
    return n;
}
/*we could have just incremented head since it's a local variable and doesbt change the head in main*/
void printlist(node *head){
     node *current = head;
     while(current != nullptr){
        cout<<current->data;

        if(current->next!=nullptr){
            cout<<"->";
        }
        current = current->next;
     }
     cout<<endl;
}
int main(){
    node *head = nullptr;
    head = createnode(3);
    head->next = createnode(11);

    // We now have the following:
   //
   // addr:    0xf9800          0xf4d33         
   //        +---------+      +---------+      
   // data:  |   3     |      |   11    |      
   //        +---------+ ---> +---------+  
   // next:  | 0xf4d33 |      | nullptr |      
   //        +---------+      +---------+  
   
   // WARNING!
   // This has a memory leak! We aren't freeing the list before returning from main()
   printlist(head);
   return 0;
}
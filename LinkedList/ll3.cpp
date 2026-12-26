#include<iostream>
#include<string>

using namespace std;

struct Node{
      int data;
      Node* next;
};

struct NNode{
    string data;
    NNode* next2;
};
//create a node
Node* createNode(int data){
    Node* n = new Node;
    n->data = data;
    n->next = nullptr;
    return n;
}



//printing a linked list in order
void printList(NNode* head){
    while(head!=nullptr){
        cout<<head->data<<" ";
        if(head->next2 != nullptr){
            cout<<"->";
        }
        head = head->next2;
    }
}

//freeing all the memory used by a linked list
void freeList(Node*head){
    while(head !=nullptr){
         /* Store where to go next, since we're about to blow up our linked
         * list Node.
         */
        Node* temp = head->next;
        delete head;
        head = temp;
    }
}

//sIZE OF A LINKED LIST
int lengthOf(Node* head){
    int length = 0;
    while(head!= nullptr ){
        length++;
        head = head->next;
    }
    return length;
}

//Reads a linked list from a user. One element at a time.
//stops when user enters an empty list. Returns the list constructed in reverse order.

NNode* readList(){
    NNode* result = nullptr;
    while(true){
         cout<<"Next item: ";
         string line;
         if(!getline(cin, line)|| line.empty()){
            break;
         }
         

         NNode* Newnode = new NNode;
         Newnode->data = line;
         Newnode->next2 = result;
        result = Newnode;
    }
    return result;
}
//LINKED LIST AND RECUSION
/* Prints the contents of a linked list, in order. Operates recursively. */
void printListRec(Node* head){
    //base case
        if(head==nullptr) return;

    // Recursive Case: Print the first Node, then the rest of the list.
        
        cout<<head->data<<" "<<head<<" ";
        if(head->next!= nullptr){
            cout<<"->";
        }
        printListRec(head->next);
        
}

//given a linked list, returns the length of the list, recursively.
int lengthOfRec(Node* head){
    //base case:  The empty list has length zero. 
    if(head==nullptr) return 0;

    /* Recursive Case: If there's a Node at the front of the list, the list
     * has length 1 (for that Node) plus the length of the rest of the list.
     */
    return 1+ lengthOfRec(head->next);
}

void freeListRec(Node* head){
    //base case
    if(head==nullptr) return;

    //recursive case:Delete the rest of the list, then the first Node.
    freeListRec(head->next);
    delete head;
}


int main(){
    Node* head = nullptr;
    head = createNode(3);
    head->next = createNode(11);
    head->next->next = createNode(33);
    printListRec(head);
    int l = lengthOfRec(head);
    cout<<" "<<l<<" ";
    freeListRec(head);
    printListRec(head);
    
   // NNode* head2 = readList();
   //printList(head2);
    return 0;
}
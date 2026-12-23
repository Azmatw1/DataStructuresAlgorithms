#include<iostream>
using namespace std;

struct node{
    int data;
    node *nextptr;
};
int main(){
    node *head = nullptr;
    head = new node;
    head->data = 3;
    head->nextptr = nullptr;

   // Here's what we have so far:
   //
   // addr:  0x133dd310640
   //        +---------+
   // data:  |    3    |
   //        +---------+
   // next:  | nullptr |
   //        +---------+
    
   head->nextptr = new node;
   head->nextptr->data = 11;
   head->nextptr->nextptr = nullptr;

    // We now have the following:
   //
   // addr:  0x133dd310640         0x297be570940
   //        +---------------+      +---------+
   // data:  |       3       |      |   11    |
   //        +---------------+ ---> +---------+
   // next:  | 0x297be570940 |      | nullptr |
   //        +---------------+      +---------+

   // WARNING!
   // This has a memory leak! We aren't freeing the list before returning from main().

   return 0;


}
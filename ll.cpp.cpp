#include <iostream>
using namespace std;

class myLinkedListNode{
  public:
     myLinkedListNode(int dataInput):data(dataInput), nextNode(nullptr){ }
     myLinkedListNode():data(0), nextNode(nullptr){nextNode = new myLinkedListNode();}
     ~myLinkedListNode () {nextNode = nullptr; delete nextNode;}
     myLinkedListNode(const myLinkedListNode& rhs) {*this = rhs;}
     void operator = (const myLinkedListNode& rhs) {*this = rhs;}
  public:
     int data;
     myLinkedListNode* nextNode;
};
class myLinkedList {
  public :
     myLinkedList() : head(nullptr){}
     ~myLinkedList() {}
     // Inserts node at head
     void insertNodeAtHead(int data){
       myLinkedListNode* temp = new myLinkedListNode (data);
       if(nullptr != head){
         
         temp->nextNode = head;
       }
       head = temp;
       d_noOfElements++;
     }
     // Inserts node at tail
     void insertNodeAtTail(int data){
       myLinkedListNode* temp = new myLinkedListNode (data);
       if(nullptr != head){
         myLinkedListNode *p = head;
         while(nullptr != p->nextNode){
           p = p->nextNode;
         }
         p->nextNode = temp;
       }
       else
          head = temp;
      d_noOfElements++;
     }
     // Inserts node at given position
     void insertNodeAtPosition(int data, int position)
     {
       if(1 == position){
           insertNodeAtHead(data);
         }
         else{
           myLinkedListNode* temp = new myLinkedListNode (data);
           myLinkedListNode* p = head;
           int i = 2;
           while(i < position && nullptr != p->nextNode){
             p = p->nextNode;
             i++;
           }
           temp->nextNode = p->nextNode;
           p->nextNode = temp;
         }
         d_noOfElements++;
     }
     
     // Delete head
     void deleteAtFirst (){
        if(nullptr != head){
          myLinkedListNode* p = head;
          head = head->nextNode;
          delete p;
          p = nullptr;
          d_noOfElements--;
        }
     }
     
     //Delete tail
     void deleteAtLast() {
       if(nullptr != head){
         myLinkedListNode* curr = head;
         myLinkedListNode* prev = head;
         while(nullptr != curr->nextNode){
           prev = curr;
           curr = curr->nextNode;
         }
         prev->nextNode = nullptr;
         delete curr;
         curr = nullptr;
         d_noOfElements--;
       }
     }
     
     //Delete at given position
     void deleteAtGivenPosition(int Position){
       if(1 ==  Position){
         deleteAtFirst();
       }
       else{
         int i = 1;
         myLinkedListNode* curr = head;
         myLinkedListNode* prev = head;
         while(i < Position && nullptr != curr->nextNode){
            prev = curr;
            curr = curr->nextNode;
            i++;
         }
         prev->nextNode = curr->nextNode;
         delete curr;
         curr = nullptr;
       }
       d_noOfElements--;
     }
       
       //Print the list 
    void printList(){
       if(nullptr != head)
       {
         myLinkedListNode *p = head;
         while(nullptr != p->nextNode ){
           cout << p->data << " " ;
           p = p->nextNode;
         }
         cout << p->data << endl;
       }
    }
     
    myLinkedListNode* get_head(){
      return head;
    }
    
    void reverseLinkedList()
    {
      if(nullptr != head)
      {
        myLinkedListNode *prev = nullptr;
        myLinkedListNode *curr = head;
        myLinkedListNode *next = head;
        while(nullptr != next)
        {
          next = curr->nextNode;
          curr->nextNode = prev;
          prev = curr;
          curr = next;
        }
        head = prev;
      }
    }
    // Return the middle of Linked List
    int middleOfLinkedList()
    {
      myLinkedListNode *slowptr = head;
      myLinkedListNode *fastptr = head;
      if(nullptr != head)
      {
         while(nullptr != fastptr)
         {
            slowptr = slowptr->nextNode;
            fastptr = fastptr->nextNode->nextNode;
         }
         if(nullptr != slowptr)
         {
            return slowptr->data;
         }
      }
      return -1;
    }
    
    int getListSize(){
      return d_noOfElements;
    }

  private:
     myLinkedListNode* head;
     int d_noOfElements;
};




int main() 
{
    myLinkedList g_llist_ds;
    
    for(int i=1000; i >=100 ; i= i-100){
      g_llist_ds.insertNodeAtHead(i);
    }
    g_llist_ds.printList();
    
    for(int i=1100; i <1500; i= i+100){
      g_llist_ds.insertNodeAtPosition(i, g_llist_ds.getListSize()+1);
    }
    g_llist_ds.printList();
    
    for(int i=1500; i <=2500; i= i+100){
      g_llist_ds.insertNodeAtTail(i);
    }
    g_llist_ds.printList();
    g_llist_ds.deleteAtFirst();
    g_llist_ds.printList();
    g_llist_ds.deleteAtLast();
    g_llist_ds.printList();
    g_llist_ds.deleteAtGivenPosition(10);
    g_llist_ds.printList();
    cout << g_llist_ds.middleOfLinkedList() << endl;
    g_llist_ds.reverseLinkedList();
    cout << g_llist_ds.middleOfLinkedList() << endl;
    
    return 0;
}
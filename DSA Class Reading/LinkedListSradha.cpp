#include<iostream>
using namespace std;
class Node{
  public:
  int data;
  Node *Next;
  Node(int value){
    data = value;
    Next = NULL;
  }
};
class List{
  Node* head;
  Node* end;
  public:
  List(){
    head = end = NULL;
  }
    void push_front(int value){
      Node* newNode = new Node(value);
      if(head ==NULL){
        head = end = newNode;
        return;
      }
      else {
        newNode->Next = head;
        head = newNode;
      }
    }
    void push_back(int value){
          Node* newNode = new Node(value);
          if(head==NULL){
              head = end = NULL;
              return;
          }
          else {
            end->Next = newNode;
            end = newNode;
          }
    }
    void pop_front(){
      if(head ==NULL){
        cout<<"LInked list is empty:";                                              
        return;
      }
      else{
      Node *temp =head;
      head = head->Next;
      temp->Next=NULL;
      delete temp;
      }
    }
    void print(){
      Node *temp = head;
      while (temp !=NULL)
      {
        cout<<temp->data;
        temp = temp->Next;
        cout<<"<-";
      }
    }
};
int main(){
List ll;
ll.push_front(12);
ll.push_front(13);
ll.push_front(15);
ll.push_back(1);
ll.push_back(2);
ll.push_back(3);
ll.push_back(4);
ll.print();
cout<<endl;
ll.pop_front();
ll.print();
}

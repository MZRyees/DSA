#include<iostream>
using namespace std;
struct Node{
  int data;
  Node *next_Node;
};
int main()
{
     Node *first = new Node;
     Node *second = new Node;
     Node *third = new Node;
     first->data=2;
     first->next_Node = second;
     second->data = 4;
     second->next_Node = third;
     third->data=6;
     third->next_Node=  NULL;
     Node* temp = first;
     while (temp!=NULL)
     {
        cout<<temp->data<<" ";    
        temp= temp->next_Node;
     }
     
     return 0;
}
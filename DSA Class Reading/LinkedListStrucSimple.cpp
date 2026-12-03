#include <iostream>
using namespace std;

struct Node {
    char data;
    Node *next;
};

Node *head = NULL;   // points to the first node

void insertAtStart(char x) {
    Node *n = new Node;   // 1. make a new node
    n->data = x;          // 2. put the letter in it
    n->next = head;       // 3. link it to the old first node
    head = n;             // 4. make it the first node
}

void print() {
    for (Node *i = head; i != NULL; i = i->next) {
        cout << i->data << " --> ";
    }
    cout << "NULL";
}

int main() {
    insertAtStart('A');
    insertAtStart('B');
    insertAtStart('C');
    insertAtStart('D');
    insertAtStart('E');
    print();
}
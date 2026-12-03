#include <iostream>
using namespace std;

struct Node {
    char data;
    Node *nex_ptr;

    Node(char x) {
        data = x;
        nex_ptr = NULL;
    }
};

struct LinkedList {
    Node *str_ptr;
    Node *end_ptr;

    LinkedList() {
        str_ptr = NULL;
        end_ptr = NULL;
    }

    void insertAtStart(char y) {
        Node *node_1 = new Node(y);

        if (str_ptr == NULL) {          // empty list
            str_ptr = node_1;
            end_ptr = node_1;
        } else {
            node_1->nex_ptr = str_ptr;  // link new node to old first node
            str_ptr = node_1;           // new node becomes first
        }
    }

    void print() {
        for (Node *i = str_ptr; i != NULL; i = i->nex_ptr) {
            cout << i->data << " --> ";
        }
        cout << "NULL" << endl;
    }

    ~LinkedList() {                     // free the memory
        while (str_ptr != NULL) {
            Node *temp = str_ptr;
            str_ptr = str_ptr->nex_ptr;
            delete temp;
        }
        end_ptr = NULL;
    }
};

int main() {
    LinkedList list;
    for (char c = 'A'; c <= 'E'; c++) {
        list.insertAtStart(c);
    }
    list.print();   // E --> D --> C --> B --> A --> NULL
}
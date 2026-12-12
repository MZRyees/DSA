#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class LinkedList {
    Node* head = nullptr;

public:
    void insert(int value) {
        Node* newNode = new Node(value);

        if (head == nullptr) {      // list is empty
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != nullptr)   // go to last node
            temp = temp->next;

        temp->next = newNode;
    }

    void display() {
        for (Node* temp = head; temp != nullptr; temp = temp->next)
            cout << temp->data << " -> ";
        cout << "NULL" << endl;
    }

    ~LinkedList() {
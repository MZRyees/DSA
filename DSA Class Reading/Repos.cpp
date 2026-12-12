#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
};

int main() {
    const int SIZE = 3;
    Student s[SIZE];

    // Input
    for (int i = 0; i < SIZE; i++) {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Roll number: ";
        cin >> s[i].rollNo;
        cout << "Name: ";
        cin >> ws;              // skip leftover newline
        getline(cin, s[i].name);
        cout << "Marks: ";
        cin >> s[i].marks;
    }

    // Output
    cout << "\n--- Student Records ---\n";
    int top = 0;
    for (int i = 0; i < SIZE; i++) {
        cout << s[i].rollNo << "  " << s[i].name << "  " << s[i].marks << endl;
        if (s[i].marks > s[top].marks)
            top = i;
    }

    cout << "\nTop student: " << s[top].name
         << " (" << s[top].marks << " marks)" << endl;

    return 0;
}
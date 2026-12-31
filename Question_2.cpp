#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insert() {
    int value;
    cout << "Enter value: ";
    cin >> value;
    Node* newNode = new Node;
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    }
    else {
        Node* temp = head;
        while (temp->next != head)
            temp = temp->next;
        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }
    cout << "Inserted successfully\n";
}

void deleteLast() {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }
    if (head->next == head) {
        delete head;
        head = NULL;
    }
    else {
        Node* temp = head;
        while (temp->next->next != head)
            temp = temp->next;
        Node* last = temp->next;
        temp->next = head;
        delete last;
    }
    cout << "Last node deleted\n";
}

int main() {
    int choice;
    do {
        cout << "\n1. Insert at beginning\n2. Delete last\n3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
            case 1: insert(); break;
            case 2: deleteLast(); break;
            case 3: break;
            default: cout << "Invalid choice\n";
        }
    } while (choice != 3);
    return 0;
}

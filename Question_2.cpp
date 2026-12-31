
#include <iostream>
using namespace std;

// Structure of a node
struct Node {
    int data;
    Node* next;
};

// Pointer to the last node
Node* last = NULL;

// Function to insert a node at the beginning
void insert(int x) {
    // Create a new node
    Node* n = new Node{x, NULL};

    // If the list is empty
    if (last == NULL) {
        last = n;
        n->next = n;  // Point to itself
    }
    else {
        // Link new node to the first node
        n->next = last->next;

        // Make new node the first node
        last->next = n;
    }
}

// Function to delete the last node
void deleteLast() {
    // Check whether the list is empty
    if (last == NULL) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = last->next;

    // If there is only one node
    if (temp == last) {
        delete last;
        last = NULL;
        cout << "Last node deleted.\n";
        return;
    }

    // Find the node before the last node
    while (temp->next != last) {
        temp = temp->next;
    }

    // Connect the previous node to the first node
    temp->next = last->next;

    // Delete the last node
    delete last;

    // Update last pointer
    last = temp;

    cout << "Last node deleted successfully.\n";
}

// Function to display the circular linked list
void display() {
    if (last == NULL) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = last->next;

    cout << "Circular Linked List: ";

    // Traverse until we reach the first node again
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != last->next);

    cout << endl;
}

// Main function
int main() {
    int n, x;

    // Take number of nodes from user
    cout << "Enter number of nodes: ";
    cin >> n;

    // Insert elements at the beginning
    for (int i = 0; i < n; i++) {
        cout << "Enter element: ";
        cin >> x;
        insert(x);
    }

    // Display original list
    cout << "\nBefore deletion:\n";
    display();

    // Delete the last node
    deleteLast();

    // Display list after deletion
    cout << "\nAfter deletion:\n";
    display();

    return 0;
}

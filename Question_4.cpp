#include <iostream>
using namespace std;
#define SIZE 5

int queue[SIZE], front = -1, rear = -1;

void enqueue() {
    if ((rear + 1) % SIZE == front) {
        cout << "Queue Overflow\n";
        return;
    }
    int value;
    cout << "Enter value: ";
    cin >> value;
    if (front == -1)
        front = 0;
    rear = (rear + 1) % SIZE;
    queue[rear] = value;
    cout << "Inserted successfully\n";
}

void dequeue() {
    if (front == -1) {
        cout << "Queue Underflow\n";
        return;
    }
    cout << "Deleted: " << queue[front] << endl;
    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % SIZE;
}

int main() {
    int choice;
    do {
        cout << "\n1. Insert\n2. Delete\n3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: break;
            default: cout << "Invalid choice\n";
        }
    } while (choice != 3);
    return 0;
}
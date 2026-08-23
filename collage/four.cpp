#include <iostream>
using namespace std;

#define SIZE 5 

int queue[SIZE]; 
int front = -1, rear = -1; 


void insert(int element) {
    if (rear == SIZE - 1) {
        cout << "Queue is full! Insertion not possible." << endl;
        return;
    }
    if (front == -1) 
        front = 0;
    rear++;
    queue[rear] = element;
    cout << "Inserted " << element << " into the queue." << endl;
}


void remove() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty! Deletion not possible." << endl;
        return;
    }
    cout << "Deleted " << queue[front] << " from the queue." << endl;
    front++;
    if (front > rear) 
        front = rear = -1;
}

void display() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue elements are: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main() {
    int choice, element;
    do {
        cout << "\nMenu:" << endl;
        cout << "1. INSERT" << endl;
        cout << "2. DELETE" << endl;
        cout << "3. DISPLAY" << endl;
        cout << "4. EXIT" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter the element to insert: ";
            cin >> element;
            insert(element);
            break;
        case 2:
            remove();
            break;
        case 3:
            display();
            break;
        case 4:
            cout << "Exiting program." << endl;
            break;
        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
} *head = nullptr;

void insertFront(int val) {
    head = new Node{val, head};
}

void insertEnd(int val) {
    Node* n = new Node{val, nullptr};
    if (!head) head = n;
    else {
        Node* t = head;
        while (t->next) t = t->next;
        t->next = n;
    }
}

void insertSorted(int val) {
    Node* n = new Node{val, nullptr};
    if (!head || val < head->data) {
        n->next = head;
        head = n;
    } else {
        Node* t = head;
        while (t->next && t->next->data < val) t = t->next;
        n->next = t->next;
        t->next = n;
    }
}

void deleteFirst() {
    if (head) {
        Node* t = head;
        head = head->next;
        delete t;
    }
}

void deleteBefore(int pos) {
    if (pos <= 2 || !head || !head->next) return;
    if (pos == 2) return deleteFirst();
    Node *p = nullptr, *c = head;
    for (int i = 1; i < pos - 2 && c->next; i++) {
        p = c;
        c = c->next;
    }
    if (p && c) { p->next = c->next; delete c; }
}

void deleteAfter(int pos) {
    Node* t = head;
    for (int i = 1; i < pos && t; i++) t = t->next;
    if (t && t->next) {
        Node* d = t->next;
        t->next = d->next;
        delete d;
    }
}

void display() {
    for (Node* t = head; t; t = t->next)
        cout << t->data << " -> ";
    cout << "NULL\n";
}

int main() {
    int ch, val, pos;
    do {
        cout << "\n1.InsertFront 2.InsertEnd 3.InsertSorted\n";
        cout << "4.DeleteFirst 5.DeleteBeforePos 6.DeleteAfterPos 7.Display 0.Exit\n";
        cout << "Choice: "; cin >> ch;
        switch (ch) {
            case 1: cin >> val; insertFront(val); break;
            case 2: cin >> val; insertEnd(val); break;
            case 3: cin >> val; insertSorted(val); break;
            case 4: deleteFirst(); break;
            case 5: cin >> pos; deleteBefore(pos); break;
            case 6: cin >> pos; deleteAfter(pos); break;
            case 7: display(); break;
        }
    } while (ch != 0);
}

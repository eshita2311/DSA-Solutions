#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = nullptr;
Node* rear = nullptr;

void linkedListTraversal(Node* ptr) {
    while (ptr != nullptr) {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }
}

void enqueue(int d) {
    Node* new_n = new Node;
    new_n->data = d;
    new_n->next = nullptr;
    if (front == nullptr) {
        front = rear = new_n;
    } else {
        rear->next = new_n;
        rear = new_n;
    }
}

int main() {
    int n, i, t;
    cin >> n;
    for (i = 0; i < n; i++) {
        cin >> t;
        enqueue(t);
    }
    linkedListTraversal(front);
    return 0;
}

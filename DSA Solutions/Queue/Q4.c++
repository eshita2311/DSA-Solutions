#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* f = nullptr;
Node* r = nullptr;

void linkedListTraversal(Node* ptr) {
    while (ptr != nullptr) {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }
}

void enqueue(int d) {
    Node* n = new Node;
    n->data = d;
    n->next = nullptr;
    if (f == nullptr) {
        f = r = n;
    } else {
        r->next = n;
        r = n;
    }
}

int dequeue() {
    if (f == nullptr) {
        cout << "Queue is Empty\n";
        return -1;
    }
    Node* t = f;
    int val = t->data;
    f = f->next;
    delete t;
    return val;
}

int main() {
    int n, i, t;
    cin >> n;
    for (i = 0; i < n; i++) {
        cin >> t;
        enqueue(t);
    }
    linkedListTraversal(f);
    for (i = 0; i < 2; i++) {
        dequeue();
        cout << "\n";
        linkedListTraversal(f);
    }
    return 0;
}

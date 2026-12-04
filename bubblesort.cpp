#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int value) {
        data = value;
        prev = nullptr;
        next = nullptr;
    }
};

class DoublyLinkedList {
private:
    Node* head;
    Node* tail;

    void swapWithNext(Node* a) {
        Node* b = a->next;
        Node* before = a->prev;
        Node* after = b->next;

        if (before != nullptr) {
            before->next = b;
        } else {
            head = b;
        }
        b->prev = before;

        b->next = a;
        a->prev = b;

        a->next = after;
        if (after != nullptr) {
            after->prev = a;
        } else {
            tail = a;
        }
    }

public:
    DoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    ~DoublyLinkedList() {
        Node* cur = head;
        while (cur != nullptr) {
            Node* nextNode = cur->next;
            delete cur;
            cur = nextNode;
        }
    }

    void append(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    void display() {
        Node* cur = head;
        while (cur != nullptr) {
            cout << cur->data << " ";
            cur = cur->next;
        }
        cout << endl;
    }

    void bubbleSort() {
        if (head == nullptr || head == tail) return;

        Node* end = nullptr;
        bool swapped;
        do {
            swapped = false;
            Node* cur = head;
            while (cur->next != end) {
                if (cur->data > cur->next->data) {
                    swapWithNext(cur);
                    swapped = true;
                } else {
                    cur = cur->next;
                }
            }
            end = cur;
        } while (swapped);
    }
};

int main() {
    DoublyLinkedList list;
    int values[] = {5, 2, 9, 1, 7, 3, 2};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++) {
        list.append(values[i]);
    }

    cout << "Before: ";
    list.display();

    list.bubbleSort();

    cout << "After: ";
    list.display();

    cout << "Ay 5edma <3 " << endl;

    return 0;
}

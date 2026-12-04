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

    void selectionSort() {
        Node* start = head;

        while (start != nullptr && start->next != nullptr) {
            Node* minNode = start;
            Node* cur = start->next;
            while (cur != nullptr) {
                if (cur->data < minNode->data) {
                    minNode = cur;
                }
                cur = cur->next;
            }

            if (minNode == start) {
                start = start->next;
            } else {
                minNode->prev->next = minNode->next;
                if (minNode->next != nullptr) {
                    minNode->next->prev = minNode->prev;
                } else {
                    tail = minNode->prev;
                }

                minNode->prev = start->prev;
                minNode->next = start;
                if (start->prev != nullptr) {
                    start->prev->next = minNode;
                } else {
                    head = minNode;
                }
                start->prev = minNode;
            }
        }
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

    list.selectionSort();

    cout << "After: ";
    list.display();

    cout << "Ay 5edma <3 " << endl;

    return 0;
}

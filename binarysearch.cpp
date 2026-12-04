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

    Node* binarySearch(int key) {
        Node* low = head;
        Node* high = tail;

        while (low != nullptr && high != nullptr && high->next != low) {
            Node* slow = low;
            Node* fast = low;
            while (fast != high && fast->next != high) {
                slow = slow->next;
                fast = fast->next->next;
            }

            if (slow->data == key) {
                return slow;
            } else if (slow->data < key) {
                low = slow->next;
            } else {
                high = slow->prev;
            }
        }
        return nullptr;
    }
};

int main() {
    DoublyLinkedList list;
    int values[] = {1, 2, 2, 3, 5, 7, 9};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++) {
        list.append(values[i]);
    }

    cout << "List: ";
    list.display();

    int keys[] = {7, 1, 9, 4, 10};
    int k = sizeof(keys) / sizeof(keys[0]);

    for (int i = 0; i < k; i++) {
        if (list.binarySearch(keys[i]) != nullptr) {
            cout << keys[i] << " found" << endl;
        } else {
            cout << keys[i] << " not found" << endl;
        }
    }

    cout << "Ay 5edma <3 " << endl;

    return 0;
}

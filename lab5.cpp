#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* next;
};

// Inserts a new node with the given value at the front of the list.
// Returns a pointer to the new head.
Node* push_front(Node* head, int value) {
    Node* node = new Node;
    node->value = value;
    node->next  = head;
    return node;
}

// Removes the first node in the list and returns the new head.
// If the list is empty, returns nullptr.
Node* remove_head(Node* head) {
    if (head == nullptr) {
        return nullptr;
    }
    Node* oldHead = head;
    head = head->next;
    delete oldHead;
    return head;
}

// Prints every value in the list on one line, separated by spaces.
void print_list(Node* head) {
    for (Node* cur = head; cur != nullptr; cur = cur->next) {
        cout << cur->value << " ";
    }
    cout << endl;
}

//Part 2:
int count_nodes(Node* head) {
    int count = 0;
    for (Node* cur = head; cur != nullptr; cur = cur->next) {
        count++;
    }
    return count;
}

// Part 4:

bool contains(Node* head, int target) {
    for (Node* cur = head; cur != nullptr; cur = cur->next) {
        if (cur->value == target) {
            return true;
        }
    }
    return false;
}


int main() {
    Node* head = nullptr;

    // Your work goes here.

    //Part 1:
    for (int i = 5; i >= 1; i--) {
        head = push_front(head, i * 10);
    }
    print_list(head);

    //Part 2 print

    cout << "Count Nodes: " << count_nodes(head) << endl;

    //Part 3

    cout << "Original list: ";
    print_list(head);

    head = remove_head(head);
    cout << "Removed head 1 times: ";
    print_list(head);

    head = remove_head(head);
    cout << "Removed head 2nd time: ";
    print_list(head);

    cout << "New Count: " << count_nodes(head) << endl;

    //  Part 4

    cout << "Contains 40?: " << contains(head, 40) << endl;
    cout << "Contains 99?: " << contains(head, 99) << endl;

    delete head;

    return 0;
}



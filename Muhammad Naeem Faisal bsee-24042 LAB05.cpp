#include <iostream>
using namespace std;
struct Node {
    //  data -> value we store
    int data;
    // next denotes pointer to next node
    Node* next;
    // prev denotes pointer to previous node

    Node* prev;
};
Node* head = nullptr;

bool IsEmpty() {
    return head == nullptr;
}

// printing linked list
void PrintLinkedList() {
    if (head == nullptr) {
        cout << "Doubly Linked List is empty." << endl;
        return;
    }

    Node* temp = head;
    cout << "Doubly Linked List: ";
    while (temp != nullptr) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
void InsertAtFront(int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = head;
    newNode->prev = nullptr;

    if (head != nullptr) {
        head->prev = newNode;
    }
    head = newNode;
    cout << val << " inserted at front." << endl;
}

void InsertAtTail(int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = nullptr;

    if (head == nullptr) { // empty list
        newNode->prev = nullptr;
        head = newNode;
        cout << val << " inserted at tail." << endl;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
    cout << val << " inserted at tail." << endl;
}

void InsertAtAnyNode(int val, int index) {
    if (index == 0) {
        InsertAtFront(val);
        return;
    }

    Node* temp = head;
    for (int i = 0; i < index - 1; i++) {
        if (temp == nullptr) {
            cout << "Index out of range." << endl;
            return;
        }
        temp = temp->next;
    }

    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != nullptr) {
        temp->next->prev = newNode;
    }
    temp->next = newNode;

    cout << val << " inserted at index " << index << endl;
}

// Delete from start
void DeleteFromStart() {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }

    Node* temp = head;
    head = head->next;

    if (head != nullptr) {
        head->prev = nullptr;
    }

    cout << temp->data << " deleted from start." << endl;
    delete temp;
}

// Delete from end
void DeleteFromEnd() {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    if (temp->prev != nullptr) {
        temp->prev->next = nullptr;
    }
    else {
        head = nullptr;
    }

    cout << temp->data << " deleted from end." << endl;
    delete temp;
}

// Delete at any index
void DeleteNodeFromAnyNode(int index) {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }

    if (index == 0) {
        DeleteFromStart();
        return;
    }

    Node* temp = head;
    for (int i = 0; i < index; i++) {
        if (temp == nullptr) {
            cout << "Index out of range." << endl;
            return;
        }
        temp = temp->next;
    }

    if (temp == nullptr) {
        cout << "Index out of range." << endl;
        return;
    }

    if (temp->prev != nullptr) {
        temp->prev->next = temp->next;
    }
    if (temp->next != nullptr) {
        temp->next->prev = temp->prev;
    }

    cout << temp->data << " deleted from index " << index << endl;
    delete temp;
}
// Main Menu
int main() {
    int choice, val, index;

    {
        cout << "Doubly Linked List Menu" << endl;
        cout << "1. Insert at Front" << endl;
        cout << "2. Insert at Tail" << endl;
        cout << "3. Insert at Index" << endl;
        cout << "4. Delete from Start" << endl;
        cout << "5. Delete from End" << endl;
        cout << "6. Delete from Index" << endl;
        cout << "7. Check if Empty" << endl;
        cout << "8. Print Linked List" << endl;
        cout << "9. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> val;
            InsertAtFront(val);
            break;
        case 2:
            cout << "Enter value: ";
            cin >> val;
            InsertAtTail(val);
            break;
        case 3:
            cout << "Enter value: ";
            cin >> val;
            cout << "Enter index: ";
            cin >> index;
            InsertAtAnyNode(val, index);
            break;
        case 4:
            DeleteFromStart();
            break;
        case 5:
            DeleteFromEnd();
            break;
        case 6:
            cout << "Enter index: ";
            cin >> index;
            DeleteNodeFromAnyNode(index);
            break;
        case 7:
            if (IsEmpty())
                cout << "List is empty." << endl;
            else
                cout << "List is not empty." << endl;
            break;
        case 8:
            PrintLinkedList();
            break;
        case 9:
            cout << "Exiting program." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
        }

    };
    return 0;
}

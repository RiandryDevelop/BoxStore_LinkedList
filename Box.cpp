#include "Box.h"

// Box constructor
Box::Box(string value) : data(value), next(nullptr) {}

// BoxStore constructor
BoxStore::BoxStore() {
    head = nullptr;
}

// BoxStore destructor to free memory
BoxStore::~BoxStore() {
    Box* temp;
    while (head) {
        temp = head;
        head = head->next;
        delete temp;
    }
}

// Insert a new box at the end of the list
void BoxStore::insert_Box(string value) {
    Box* newBox = new Box(value);
    if (head == nullptr) {
        head = newBox;
    } else {
        Box* temp = head;
        while (temp->next != nullptr) {
            if (temp->data == value) {
                cout << "Box with value '" << value << "' already exists. Duplicate not added." << endl;
                delete newBox;
                return;
            }
            temp = temp->next;
        }
        temp->next = newBox;
    }
}

// Insert a new box by keyboard input
void BoxStore::insert_Box_Keyboard() {
    string value;
    cout << "Enter the box value: Example 'Box number 1': ";
    cin.ignore();
    getline(cin, value);
    cout << "You entered: " << value << endl;
    insert_Box(value);
}

// Display the list of current boxes
void BoxStore::display() {
    Box* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Modify a box's value
void BoxStore::ModifyBox(string oldValue, string newValue) {
    Box* temp = head;
    while (temp != nullptr) {
        if (temp->data == oldValue) {
            temp->data = newValue;
            return;
        }
        temp = temp->next;
    }
}

// Delete a box by its value
void BoxStore::deleteBoxByValue(string value) {
    if (head == nullptr) return;

    if (head->data == value) {
        Box* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Box* temp = head;
    while (temp->next && temp->next->data != value) {
        temp = temp->next;
    }

    if (temp->next) {
        Box* boxToDelete = temp->next;
        temp->next = temp->next->next;
        delete boxToDelete;
    }
}

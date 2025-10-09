#include "Box.h"

// Box constructor
Box::Box(std::string value) : data(value), next(nullptr) {}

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
void BoxStore::insert_Box(std::string value) {
    Box* newBox = new Box(value);
    if (head == nullptr) {
        head = newBox;
    } else {
        Box* temp = head;
        while (temp->next != nullptr) {
            if (temp->data == value) {
                std::cout << "Box with value '" << value << "' already exists. Duplicate not added." << std::endl;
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
    std::string value;
    std::cout << "Enter the box value: Example 'Box number 1': ";
    std::cin.ignore();
    std::getline(std::cin, value);
    std::cout << "You entered: " << value << std::endl;
    insert_Box(value);
}

// Display the list of current boxes
void BoxStore::display() {
    Box* temp = head;
    while (temp != nullptr) {
        std::cout << temp->data << " -> ";
        temp = temp->next;
    }
    std::cout << "NULL" << std::endl;
}

// Modify a box's value
void BoxStore::ModifyBox(std::string oldValue, std::string newValue) {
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
void BoxStore::deleteBoxByValue(std::string value) {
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

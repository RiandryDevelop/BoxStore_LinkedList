#include "Box.h"

int main() {
    BoxStore store;

    store.insert_Box("Box number 1");
    store.insert_Box("Box number 2");
    store.insert_Box("Box number 3");

    cout << "Do you want to add a box by keyboard input? (y/n): ";
    char choice;
    cin >> choice;
    if (choice == 'y' || choice == 'Y') {
        store.insert_Box_Keyboard();
    }

    cout << "Display the list of current boxes: ";
    store.display();

    store.deleteBoxByValue("Box number 2");

    cout << "After deleting Box number 2: ";
    store.display();

    return 0;
}

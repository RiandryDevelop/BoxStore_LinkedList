#include "Box.h"

int main() {
    BoxStore store;

    store.insert_Box("Box number 1");
    store.insert_Box("Box number 2");
    store.insert_Box("Box number 3");

    std::cout << "Do you want to add a box by keyboard input? (y/n): ";
    char choice;
    std::cin >> choice;
    if (choice == 'y' || choice == 'Y') {
        store.insert_Box_Keyboard();
    }

    std::cout << "Display the list of current boxes: ";
    store.display();

    store.deleteBoxByValue("Box number 2");

    std::cout << "After deleting Box number 2: ";
    store.display();

    return 0;
}

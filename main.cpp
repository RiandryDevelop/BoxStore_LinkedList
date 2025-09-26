# include  <bits/stdc++.h>
 using  namespace std; 

/*This is a simple implementation of a linked list
in this example, we will create a linked list to store boxes with string data.
We will implement functions to insert a box at the end, delete a box by value, and display the list.
We will also include a destructor to free the allocated memory when the list is no longer needed.
*/


// I define a box (node) to store data and a pointer to the next box 
class  Box { 
  public : 
    string data; 
    Box* next;  
    Box ( string value) : data (value), next ( nullptr ) {} 
}; 

// I define the BoxStore class to manage the linked list of boxes
class  BoxStore { 
private : 
  Box* head; // Pointer to the head of the list

public : 
  // Constructor to initialize the head to nullptr 
  BoxStore (){ 
    head = nullptr ; 
  } 
  // Function to insert a box at the end of the list (CREATE)
  void  insert_Box ( string value) { 
    Box* newBox = new Box (value); 
    if (head == nullptr ){ 
      head = newBox; 
    } else { 
      Box* temp = head; 
      while (temp->next != nullptr ){ 
        if(temp->data == value) { // Check for duplicate values
            cout << "Box with value '" << value << "' already exists. Duplicate not added." << endl;
            delete newBox; // Free the memory allocated for the new box
            return; // Exit the function without adding the duplicate
        }
        temp = temp->next; 
       } 
      temp->next = newBox; 
     } 
  } 

  // Function to insert a box by keyboard input
    void  insert_Box_Keyboard () { 
        string value; // Variable to hold the input value 
        cout << "Enter the box value: Example 'Box number 1': " ;  // Prompt for input
        cin.ignore(); // Clear the input buffer to avoid issues with getline after cin
        getline (cin, value);   // Read the entire line including spaces (cin >> value; would stop at the first space)
        cout << "You entered: " << value << endl; // Confirm the input
        insert_Box(value); 
    }

  // Function to display the list of boxes (READ) 
  void  display (){ 
    Box* temp = head; 
    while (temp != nullptr ){ // Traverse the list , while the current node is not null
      cout << temp->data << "->" ; 
      temp = temp->next; 
    } 
    cout << "NULL" <<endl; 
  } 
  // Destructor to free the allocated memory
     ~BoxStore () { 
        Box* temp; 
        while (head) { 
            temp = head; 
            head = head->next; 
            delete temp; 
        } 
    }

// Function to modify a box's value (UPDATE)
void ModifyBox(string oldValue, string newValue) {
    Box* temp = head;
    while (temp != nullptr) {
        if (temp->data == oldValue) { // This checks for the first occurrence
            temp->data = newValue; // This modifies the value to a new one
            return; // Exit after modifying the first occurrence
        }
        temp = temp->next;
    }
}
  // function to delete a box by value (DELETE)
  void  deleteBoxByValue ( string value) { 
    if (head == nullptr ){ 
      return ; 
    } 
    if (head->data == value){ 
      Box* temp = head; 
      head = head->next;  
      delete temp; 
      return ; 
    } 
    Box* temp = head; 
    while (temp->next && temp->next->data != value){ 
      temp = temp->next; // Map to the node before the one to delete
     } 
    if (temp->next){ 
      Box* boxToDelete = temp->next; 
      temp->next = temp->next->next; // Unlink the node to delete 
      delete boxToDelete; // Free the memory
     } 
  } 
 
}; 
int  main ()  { 
    BoxStore store; 

    store. insert_Box("Box number 1"); 
    store. insert_Box("Box number 2");
    store. insert_Box("Box number 3");

    cout << "Do you want to add a box by keyboard input? (y/n): " ; 
    char choice;
    cin >> choice;
    if (choice == 'y' || choice == 'Y') {
        store.insert_Box_Keyboard();
    }

    cout << "Display the list of current boxes: " ; 
    store. display (); 

    store. deleteBoxByValue("Box number 2"); 

    cout << "After deleting Box number 2: " ; 
    store. display (); 

    return  0 ; 
}
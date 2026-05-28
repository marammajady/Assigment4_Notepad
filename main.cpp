#include "notepad.h"
#include <iostream>
#include <string>

using std::cout;
using std::cin;
using std::endl;

int main() {
    int choice;
    string filename;
    
    while (true) {
        cout << "=== SIMPLE NOTEPAD ===" << endl;
        cout << "1. Write File" << endl;
        cout << "2. Read File" << endl;
        cout << "3. Append File" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        
        if (cin.fail()) {
            cin.clear();
            string dummy;
            cin >> dummy;
            cout << "Invalid input! Please enter a number." << endl;
            continue;
        }
        
        if (choice == 4) {
            cout << "Exiting program. Goodbye!" << endl;
            break;
        }
        
        if (choice < 1 || choice > 4) {
            cout << "Invalid choice! Please choose between 1 and 4." << endl;
            continue;
        }
        
        cout << "Enter filename (e.g., notes.txt): ";
        cin >> filename;
        cin.ignore();
        
        switch (choice) {
            case 1:
                writeFile(filename);
                break;
            case 2:
                readFile(filename);
                break;
            case 3:
                appendFile(filename);
                break;
        }
        cout << endl;
    }
    
    return 0;
}
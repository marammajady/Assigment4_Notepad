#include "notepad.h"
#include <iostream>
#include <fstream>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::getline;

void writeFile(string filename) {
    std::ofstream outFile(filename);
    
    if (!outFile) {
        cout << "Error: Could not create the file!" << endl;
        return;
    }
    
    cout << "Enter text (Type 'END' on a new line to stop and save):" << endl;
    string line;
    
    while (true) {
        getline(cin, line);
        if (line == "END") {
            break;
        }
        outFile << line << endl;
    }
    
    outFile.close();
    cout << "File saved successfully!" << endl;
}

void readFile(string filename) {
    std::ifstream inFile(filename);
    
    if (!inFile) {
        cout << "Error: File not found!" << endl;
        return;
    }
    
    cout << "\n--- File Contents ---" << endl;
    string line;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    cout << "---------------------\n" << endl;
    
    inFile.close();
}

void appendFile(string filename) {
    std::ofstream outFile(filename, std::ios::app);
    
    if (!outFile) {
        cout << "Error: Could not open the file!" << endl;
        return;
    }
    
    cout << "Enter text to append (Type 'END' on a new line to stop):" << endl;
    string line;
    
    while (true) {
        getline(cin, line);
        if (line == "END") {
            break;
        }
        outFile << line << endl;
    }
    
    outFile.close();
    cout << "Text appended successfully!" << endl;
}
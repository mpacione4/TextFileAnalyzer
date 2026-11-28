#include "Analyzer.h"
#include <iostream>
#include <string>

using namespace std;

int main() {
Analyzer analyzer;

string filename;
cout << "Enter the name of the file to analyze: ";
cin >> filename;

analyzer.analyzeFile(filename);

int choice;

do {
    cout << "\n===== Text File Analyzer =====" << endl;
    cout << "1. Display file statistics" << endl;
    cout << "2. Display word frequencies" << endl;
    cout << "3. Search for a word" << endl;
    cout << "4. Exit" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        analyzer.displayStatistics();
    }
    else if (choice == 2) {
        analyzer.displayWordFrequency();
    }
    else if (choice == 3) {
        string word;
        cout << "Enter a word to search for: ";
        cin >> word;

        analyzer.searchWord(word);
    }
    else if (choice == 4) {
        cout << "Exiting program." << endl;
    }
    else {
        cout << "Invalid choice. Try again." << endl;
    }

} while (choice != 4);

    return 0;
}

#include "Analyzer.h"

#include <iostream>
#include <fstream>
#include <sstream>
#include <cctype>

using namespace std;

Analyzer::Analyzer() {
    totalWords = 0;
    totalLines = 0;
}

void Analyzer::analyzeFile(string filename) {
    ifstream file(filename);

    if (!file.is_open()) {
        cout << "Unable to open file." << endl;
        return;
    }

    string line;

    while (getline(file, line)) {
        totalLines++;

        stringstream ss(line);
        string word;

        while (ss >> word) {
            string cleanedWord = "";

            for (int i = 0; i < word.length(); i++) {
                if (isalnum(word[i])) {
                    cleanedWord += tolower(word[i]);
                }
            }

            if (!cleanedWord.empty()) {
                wordFrequency[cleanedWord]++;
                totalWords++;
            }
        }
    }

    file.close();

    cout << "File analyzed successfully!" << endl;
}

void Analyzer::displayStatistics() {
    cout << "\n===== File Statistics =====" << endl;
    cout << "Total Lines: " << totalLines << endl;
    cout << "Total Words: " << totalWords << endl;
    cout << "Unique Words: " << wordFrequency.size() << endl;
}

void Analyzer::displayWordFrequency() {
    cout << "\n===== Word Frequencies =====" << endl;

    for (const auto& entry : wordFrequency) {
        cout << entry.first << ": " << entry.second << endl;
    }
}

void Analyzer::searchWord(string word) {
    string cleanedWord = "";

    for (int i = 0; i < word.length(); i++) {
        if (isalnum(word[i])) {
            cleanedWord += tolower(word[i]);
        }
    }

    if (wordFrequency.count(cleanedWord) > 0) {
        cout << "The word \"" << cleanedWord << "\" appears "
             << wordFrequency[cleanedWord] << " times." << endl;
    }
    else {
        cout << "Word not found." << endl;
    }
}

#ifndef ANALYZER_H
#define ANALYZER_H

#include <string>
#include <map>

using namespace std;

class Analyzer {
private:
    map<string, int> wordFrequency;
    int totalWords;
    int totalLines;

public:
    Analyzer();

    void analyzeFile(string filename);
    void displayStatistics();
    void displayWordFrequency();
    void searchWord(string word);
};

#endif
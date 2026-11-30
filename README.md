# Text File Analyzer

## Table of Contents
- [Features](#features)
- [Contributors](#contributors)
- [Overview](#overview)
- [Process Visuals and Demos](#process-visuals-and-demos)
- [Installation and Usage](#installation-and-usage)
- [Outcome](#outcome)
- [Next Steps](#next-steps)

## Features
- Reads and analyzes an input file
- Displays statistics about the file
- Displays the frequency of each word in the file
- Allows the user to search for a specific word in the file

## Contributors
- Matthew Pacione

## Overview
The Text File Analyzer is a program designed to help users analyze text files. It allows users to view information about the input file the user entered. The project aims to make it easier to analyze the contents of text files.

The project was developed in C++ and uses object-oriented programming. It creates an Analyzer object that reads and processes the contents of an entered input file and provides different ways to examine the text.

The general process works as follows:
  - The user enters the name of a text file to analyze
  - The Analyzer object reads and processes the file
  - The terminal displays a menu allowing the user to display statistics about the file, the frequency of each word, and to search for a specific word
    
## Process Visuals and Demos

### Analyzing the Input File
![Analyzer file](analyzefile.png)

This part of the program reads the input file and processes its contents. The Analyzer class handles file analysis and gathers information for displaying statistics and word frequencies.

### Searching and Counting Words

![Analyzer code](analyzer-code.png)

The image above shows how the program allows users to search for a specific word and view how often it appears. This makes it easier to find information without having to manually go through the file.

### Program Output
![Analyzer code](analyzerOutput.png)
This screenshot shows the program running in the terminal. The user can choose from the menu to display file statistics, view word frequencies, or search for a word.


## Installation and Usage
1. Clone the repository: git clone https://github.com/mpacione4/TextFileAnalyzer.git
2. Navigate to the project directory: cd TextFileAnalyzer
3. Compile the program: g++ -std=c++17 main.cpp Analyzer.cpp -o TextFileAnalyzer
4. Run the program: ./TextFileAnalyzer

   
### How to Use
1. Run the program as instructed above
2. Enter the name of the text file to analyze
3. Follow the menu displayed in the terminal
4. Choose one of the four options:
   - Display file statistics, including total lines, total words, and unique words
   - Display the frequency of each word in the file
   - Search for a specific word and see how often it appears
   - Exit the program
5. Continue selecting options to analyze the file until you choose to exit

## Outcome
The program allows users to analyze text files by displaying file statistics, showing word frequencies, and searching for specific words. It provides information such as the total number of lines, words, and unique words in a file. Overall, the project provides a way for users to examine the contents of text files.



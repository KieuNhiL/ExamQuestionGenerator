#include "QuestionFileReader.h"
#include <fstream>
#include <stdexcept>

QuestionFileReader::QuestionFileReader() {
}

vector<string> QuestionFileReader::readLines(const string& fileName) const {
    ifstream inputFile(fileName);
    vector<string> lines;
    string line;

    if (!inputFile.is_open()) {
        throw runtime_error("Could not open file: " + fileName);
    }

    while (getline(inputFile, line)) {
        lines.push_back(line);
    }

    return lines;
}
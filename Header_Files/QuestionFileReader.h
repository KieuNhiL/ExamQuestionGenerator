#ifndef QUESTIONFILEREADER_H
#define QUESTIONFILEREADER_H

#include <string>
#include <vector>

using namespace std;

class QuestionFileReader {
public:
    QuestionFileReader();

    vector<string> readLines(const string& fileName) const;
};

#endif
#ifndef QUESTIONPARSER_H
#define QUESTIONPARSER_H

#include "QuestionData.h"
#include "ParsingBehavior.h"
#include "LineType.h"
#include <string>
#include <vector>

using namespace std;

class QuestionParser {
private:
    ParsingBehavior* parsingBehavior;

    string trim(const string& text) const;
    bool isObjectiveLine(const string& line) const;
    bool isQuestionLine(const string& line) const;
    bool isAnswerLine(const string& line) const;
    bool isChoiceLine(const string& line) const;
    bool isTrueFalseQuestion(const vector<string>& lines) const;

public:
    QuestionParser();
    QuestionParser(ParsingBehavior* parsingBehavior);

    void setParsingBehavior(ParsingBehavior* parsingBehavior);
    ParsingBehavior* getParsingBehavior() const;

    LineType classify(const string& line) const;
    QuestionData parseQuestion(const vector<string>& lines) const;
};

#endif
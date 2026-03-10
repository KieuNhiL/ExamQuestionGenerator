#include "QuestionParser.h"
#include "PeriodParsingBehavior.h"
#include "ParenthesesParsingBehavior.h"
#include <cctype>

QuestionParser::QuestionParser() : parsingBehavior(nullptr) {
}

QuestionParser::QuestionParser(ParsingBehavior* parsingBehavior)
    : parsingBehavior(parsingBehavior) {
}

void QuestionParser::setParsingBehavior(ParsingBehavior* parsingBehavior) {
    this->parsingBehavior = parsingBehavior;
}

ParsingBehavior* QuestionParser::getParsingBehavior() const {
    return parsingBehavior;
}

string QuestionParser::trim(const string& text) const {
    if (text.empty()) {
        return "";
    }

    size_t start = 0;
    while (start < text.length() && isspace(static_cast<unsigned char>(text[start]))) {
        start++;
    }

    if (start == text.length()) {
        return "";
    }

    size_t end = text.length() - 1;
    while (end > start && isspace(static_cast<unsigned char>(text[end]))) {
        end--;
    }

    return text.substr(start, end - start + 1);
}

bool QuestionParser::isObjectiveLine(const string& line) const {
    string cleaned = trim(line);
    return cleaned.rfind("Objective:", 0) == 0;
}

bool QuestionParser::isQuestionLine(const string& line) const {
    string cleaned = trim(line);
    return cleaned.rfind("Question", 0) == 0;
}

bool QuestionParser::isAnswerLine(const string& line) const {
    string cleaned = trim(line);
    return cleaned.rfind("Answer", 0) == 0;
}

bool QuestionParser::isChoiceLine(const string& line) const {
    string cleaned = trim(line);

    if (cleaned.length() < 2) {
        return false;
    }

    if (!isalpha(static_cast<unsigned char>(cleaned[0]))) {
        return false;
    }

    // matches A. choice
    if (cleaned[1] == '.') {
        return true;
    }

    // matches A) choice
    if (cleaned[1] == ')') {
        return true;
    }

    // matches B choice
    if (cleaned[1] == ' ') {
        return true;
    }

    return false;
}

bool QuestionParser::isTrueFalseQuestion(const vector<string>& lines) const {
    for (const string& rawLine : lines) {
        string line = trim(rawLine);

        if (line.find("T/F") != string::npos || line.find("True/False") != string::npos) {
            return true;
        }

        if (isAnswerLine(line)) {
            if (line.find("True") != string::npos || line.find("False") != string::npos) {
                return true;
            }
        }
    }

    return false;
}

LineType QuestionParser::classify(const string& line) const {
    string cleaned = trim(line);

    if (cleaned.empty()) {
        return LineType::BLANK;
    }

    if (isObjectiveLine(cleaned)) {
        return LineType::OBJECTIVE;
    }

    if (isQuestionLine(cleaned)) {
        return LineType::QUESTION;
    }

    if (isAnswerLine(cleaned)) {
        return LineType::ANSWER;
    }

    if (isChoiceLine(cleaned)) {
        return LineType::OPTION;
    }

    return LineType::UNKNOWN;
}

QuestionData QuestionParser::parseQuestion(const vector<string>& lines) const { // I WANT TO SPLIT UP THIS MORE, method is too long.
    QuestionData question;
    vector<string> choices;

    PeriodParsingBehavior periodBehavior;
    ParenthesesParsingBehavior parenthesesBehavior; // would rather have maybe a behavior factory and a helper method that selects which one to use

    question.setTrueFalse(isTrueFalseQuestion(lines));

    for (const string& rawLine : lines) {
        string line = trim(rawLine);
        LineType type = classify(line);

        if (type == LineType::BLANK) {
            continue;
        }

        if (type == LineType::OBJECTIVE) {
            question.setObjective(line);
        }
        else if (type == LineType::QUESTION) {
            string prompt = trim(line.substr(8));
            question.setPrompt(prompt);
        }
        else if (type == LineType::ANSWER) {
            string answerText = trim(line.substr(6));

            if (!answerText.empty() && answerText[0] == ':') {
                answerText = trim(answerText.substr(1));
            }

            if (question.isTrueFalse()) {
                if (answerText == "True") {
                    answerText = "T";
                }
                else if (answerText == "False") {
                    answerText = "F";
                }
            }

            question.setAnswer(answerText);
        }
        else if (type == LineType::OPTION) {
            string choiceText;

            // strategy selection
            if (periodBehavior.matchesFormat(line)) {
                choiceText = periodBehavior.extractChoiceText(line);
            }
            else if (parenthesesBehavior.matchesFormat(line)) {
                choiceText = parenthesesBehavior.extractChoiceText(line);
            }
            else {
                // fallback for lines like "B Initializes an object"
                if (line.length() >= 2 && isalpha(static_cast<unsigned char>(line[0])) && line[1] == ' ') {
                    choiceText = trim(line.substr(1));
                }
                else {
                    choiceText = line;
                }
            }

            choices.push_back(choiceText);
        }
    }

    question.setChoices(choices);
    return question;
}
#ifndef QUESTIONDATA_H
#define QUESTIONDATA_H

#include <string>
#include <vector>

using namespace std;

class QuestionData {
private:
    string objective;
    string prompt;
    vector<string> choices;
    string answer;
    bool trueFalse;

public:
    QuestionData();

    void setObjective(const string& objective);
    void setPrompt(const string& prompt);
    void setChoices(const vector<string>& choices);
    void setAnswer(const string& answer);
    void setTrueFalse(bool trueFalse);

    string getObjective() const;
    string getPrompt() const;
    vector<string> getChoices() const;
    string getAnswer() const;
    bool isTrueFalse() const;
};

#endif
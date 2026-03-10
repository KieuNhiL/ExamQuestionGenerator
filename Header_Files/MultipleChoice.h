#ifndef MULTIPLECHOICE_H
#define MULTIPLECHOICE_H

#include "ExamQuestion.h"
#include <string>
#include <vector>

using namespace std;

class MultipleChoice : public ExamQuestion {
private:
    vector<string> choices;

public:
    MultipleChoice();
    MultipleChoice(const string& objective, const string& prompt, const vector<string>& choices, const string& answer);

    void setChoices(const vector<string>& choices);
    vector<string> getChoices() const;
    void addChoice(const string& choice);

    string toLatex() const override;
};

#endif
#ifndef EXAMQUESTION_H
#define EXAMQUESTION_H

#include <string>
#include <vector>

using namespace std;

class ExamQuestion {
protected:
    string objective;
    string prompt;
    string answerKey;

public:
    ExamQuestion();
    ExamQuestion(const string& objective, const string& prompt, const string& answer);
    virtual ~ExamQuestion();

    void setObjective(const string& objective);
    void setPrompt(const string& prompt);
    void setAnswer(const string& answer);

    string getObjective() const;
    string getPrompt() const;
    string getAnswer() const;

    virtual string toLatex() const = 0; // maybe i want this as a strategy.. in the future
};

#endif
#ifndef TRUEFALSEQUESTION_H
#define TRUEFALSEQUESTION_H

#include "ExamQuestion.h"
#include <string>

using namespace std;

class TrueFalseQuestion : public ExamQuestion {
public:
    TrueFalseQuestion();
    TrueFalseQuestion(const string& objective, const string& prompt, const string& answer);

    string toLatex() const override;
};

#endif
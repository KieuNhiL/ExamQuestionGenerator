#ifndef QUESTIONFACTORY_H
#define QUESTIONFACTORY_H

#include "ExamQuestion.h"
#include "QuestionData.h"
#include <memory>

using namespace std;

class QuestionFactory {
public:
    unique_ptr<ExamQuestion> createQuestion(const QuestionData& data);
};

#endif
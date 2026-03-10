#include "ExamQuestion.h"

ExamQuestion::ExamQuestion() {
}

ExamQuestion::ExamQuestion(const string& objective, const string& prompt, const string& answer)
    : objective(objective), prompt(prompt), answerKey(answer) {
}

ExamQuestion::~ExamQuestion() {
}

void ExamQuestion::setObjective(const string& objective) {
    this->objective = objective;
}

void ExamQuestion::setPrompt(const string& prompt) {
    this->prompt = prompt;
}

void ExamQuestion::setAnswer(const string& answer) {
    this->answerKey = answer;
}

string ExamQuestion::getObjective() const {
    return objective;
}

string ExamQuestion::getPrompt() const {
    return prompt;
}

string ExamQuestion::getAnswer() const {
    return answerKey;
}
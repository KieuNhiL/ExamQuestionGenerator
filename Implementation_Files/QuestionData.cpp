#include "QuestionData.h"

QuestionData::QuestionData() : trueFalse(false) {
}

void QuestionData::setObjective(const string& objective) {
    this->objective = objective;
}

void QuestionData::setPrompt(const string& prompt) {
    this->prompt = prompt;
}

void QuestionData::setChoices(const vector<string>& choices) {
    this->choices = choices;
}

void QuestionData::setAnswer(const string& answer) {
    this->answer = answer;
}

void QuestionData::setTrueFalse(bool trueFalse) {
    this->trueFalse = trueFalse;
}

string QuestionData::getObjective() const {
    return objective;
}

string QuestionData::getPrompt() const {
    return prompt;
}

vector<string> QuestionData::getChoices() const {
    return choices;
}

string QuestionData::getAnswer() const {
    return answer;
}

bool QuestionData::isTrueFalse() const {
    return trueFalse;
}
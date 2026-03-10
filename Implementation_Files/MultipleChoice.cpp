#include "MultipleChoice.h"

MultipleChoice::MultipleChoice() {
}

MultipleChoice::MultipleChoice(const string& objective, const string& prompt, const vector<string>& choices, const string& answer)
    : ExamQuestion(objective, prompt, answer), choices(choices) {
}

void MultipleChoice::setChoices(const vector<string>& choices) {
    this->choices = choices;
}

vector<string> MultipleChoice::getChoices() const {
    return choices;
}

void MultipleChoice::addChoice(const string& choice) {
    choices.push_back(choice);
}

string MultipleChoice::toLatex() const {
    string latex;

    if (!objective.empty()) {
        latex += "\\qtag{" + objective + "}\n\n";
    }

    latex += "\\item " + prompt + "\n";
    latex += "\\begin{enumerate}[label=\\Alph*.]\n";

    for (const string& choice : choices) {
        latex += "\\item " + choice + "\n";
    }

    latex += "\\end{enumerate}\n\n";
    latex += "\\begin{solution}\n";
    latex += "    " + answerKey + "\n";
    latex += "\\end{solution}\n";

    return latex;
}
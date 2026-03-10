#include "TrueFalseQuestion.h"

TrueFalseQuestion::TrueFalseQuestion() {
}

TrueFalseQuestion::TrueFalseQuestion(const string& objective, const string& prompt, const string& answer)
    : ExamQuestion(objective, prompt, answer) {
}

string TrueFalseQuestion::toLatex() const {
    string latex;

    if (!objective.empty()) {
        latex += "\\qtag{" + objective + "}\n\n";
    }

    latex += "\\item " + prompt + "\n";
    latex += "\\begin{solution}\n";
    latex += "    " + answerKey + "\n";
    latex += "\\end{solution}\n";

    return latex;
}
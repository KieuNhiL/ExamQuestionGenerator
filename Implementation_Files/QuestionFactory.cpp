#include "QuestionFactory.h"
#include "MultipleChoice.h"
#include "TrueFalseQuestion.h"
#include <memory>

unique_ptr<ExamQuestion> QuestionFactory::createQuestion(const QuestionData& data) {
    if (data.isTrueFalse()) {
        return make_unique<TrueFalseQuestion>(
            data.getObjective(),
            data.getPrompt(),
            data.getAnswer()
        );
    }

    return make_unique<MultipleChoice>(
        data.getObjective(),
        data.getPrompt(),
        data.getChoices(),
        data.getAnswer()
    );
}
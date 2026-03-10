#include <gtest/gtest.h>
#include "QuestionParser.h"
#include "LineType.h"

using namespace std;

class QuestionParserClassifyTests : public ::testing::Test {
protected:
    QuestionParser parser;
};

TEST_F(QuestionParserClassifyTests, ObjectiveLineReturnsObjective) {
    EXPECT_EQ(parser.classify("Objective: 4.B Explain class inheritance"), LineType::OBJECTIVE);
}

TEST_F(QuestionParserClassifyTests, QuestionLineReturnsQuestion) {
    EXPECT_EQ(parser.classify("Question Which keyword is used to define a class in C++?"), LineType::QUESTION);
}

TEST_F(QuestionParserClassifyTests, AnswerLineWithColonReturnsAnswer) {
    EXPECT_EQ(parser.classify("Answer: B"), LineType::ANSWER);
}

TEST_F(QuestionParserClassifyTests, AnswerLineWithoutColonReturnsAnswer) {
    EXPECT_EQ(parser.classify("Answer B"), LineType::ANSWER);
}

TEST_F(QuestionParserClassifyTests, PeriodOptionReturnsOption) {
    EXPECT_EQ(parser.classify("A. struct"), LineType::OPTION);
}

TEST_F(QuestionParserClassifyTests, ParenthesesOptionReturnsOption) {
    EXPECT_EQ(parser.classify("b) =="), LineType::OPTION);
}

TEST_F(QuestionParserClassifyTests, SpaceSeparatedOptionReturnsOption) {
    EXPECT_EQ(parser.classify("C object"), LineType::OPTION);
}

TEST_F(QuestionParserClassifyTests, BlankLineReturnsBlank) {
    EXPECT_EQ(parser.classify("   "), LineType::BLANK);
}

TEST_F(QuestionParserClassifyTests, UnknownLineReturnsUnknown) {
    EXPECT_EQ(parser.classify("this does not match anything"), LineType::UNKNOWN);
}

TEST_F(QuestionParserClassifyTests, TrueFalsePromptStillReturnsQuestionWhenLabeledQuestion) {
    EXPECT_EQ(parser.classify("Question T/F Python is usually interpreted."), LineType::QUESTION);
}

TEST_F(QuestionParserClassifyTests, TrueFalseAnswerReturnsAnswer) {
    EXPECT_EQ(parser.classify("Answer: True"), LineType::ANSWER);
}
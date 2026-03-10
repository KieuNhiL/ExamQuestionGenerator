#ifndef PARENTHESESPARSINGBEHAVIOR_H
#define PARENTHESESPARSINGBEHAVIOR_H

#include "ParsingBehavior.h"
#include <string>

using namespace std;

class ParenthesesParsingBehavior : public ParsingBehavior {
public:
    ParenthesesParsingBehavior();
    ~ParenthesesParsingBehavior() override;

    bool matchesFormat(const string& line) const override;
    string extractChoiceText(const string& line) const override;
};

#endif
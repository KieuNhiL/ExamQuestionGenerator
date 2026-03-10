#ifndef PERIODPARSINGBEHAVIOR_H
#define PERIODPARSINGBEHAVIOR_H

#include "ParsingBehavior.h"
#include <string>

using namespace std;

class PeriodParsingBehavior : public ParsingBehavior {
public:
    PeriodParsingBehavior();
    ~PeriodParsingBehavior() override;

    bool matchesFormat(const string& line) const override;
    string extractChoiceText(const string& line) const override;
};

#endif
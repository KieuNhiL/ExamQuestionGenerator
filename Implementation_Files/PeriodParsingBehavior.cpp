#include "PeriodParsingBehavior.h"
#include <cctype>

PeriodParsingBehavior::PeriodParsingBehavior() {
}

PeriodParsingBehavior::~PeriodParsingBehavior() {
}

bool PeriodParsingBehavior::matchesFormat(const string& line) const {
    if (line.length() < 3) {
        return false;
    }

    return isalpha(static_cast<unsigned char>(line[0])) && line[1] == '.';
}

string PeriodParsingBehavior::extractChoiceText(const string& line) const {
    if (!matchesFormat(line)) {
        return line;
    }

    size_t start = 2;

    while (start < line.length() && isspace(static_cast<unsigned char>(line[start]))) {
        start++;
    }

    return line.substr(start);
}
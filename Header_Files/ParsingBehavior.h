#ifndef PARSINGBEHAVIOR_H
#define PARSINGBEHAVIOR_H

#include <string>
#include <vector>

using namespace std;

class ParsingBehavior {
public:
    virtual ~ParsingBehavior();

    virtual bool matchesFormat(const string& line) const = 0;
    virtual string extractChoiceText(const string& line) const = 0;
};

#endif
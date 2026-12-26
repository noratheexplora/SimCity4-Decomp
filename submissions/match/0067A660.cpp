#include <vector>
#include <string>
#include <ctype.h>
#include "cRZString.h"
// Exception thrown by the command line parser (names from the RTTI in the executable).
class cIGZExceptionBase
{
public:
    virtual ~cIGZExceptionBase();
};
namespace nSCRes {
class cParseError : public cIGZExceptionBase
{
public:
    cParseError(const char *format, ...);
    virtual ~cParseError();
    int       code;
    cRZString message;
};
}
extern std::string gSwitchChars;

// Collects the indices of the leading arguments that are not switches, returns their number.
#pragma code_seg(".text$0067A660")
unsigned FindNonSwitchIndices(std::vector<unsigned> &indices, const std::vector<cRZString> &args, unsigned minCount)
{
    indices.clear();
    for (int i = 1; (unsigned)i < args.size(); i++)
    {
        const cRZString &arg = args[i];
        if (arg.size() >= 2 && gSwitchChars.find(arg[0]) != std::string::npos && isalpha(arg[1]))
            break;
        indices.push_back(i);
    }
    if (indices.size() < minCount)
        throw nSCRes::cParseError("Expecting at least %d arguments", minCount);
    return indices.size();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

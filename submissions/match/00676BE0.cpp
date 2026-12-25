#include <string.h>
#include <vector>
#include <hash_map>
#include "cRZString.h"
#pragma intrinsic(strcmp)
struct StringHash { unsigned operator()(const char *text) const { unsigned hash = 0; for (; *text; ++text) hash = 5 * hash + *text; return hash; } };
struct StringEqual { bool operator()(const char *a, const char *b) const { return strcmp(a, b) == 0; } };
struct cMacro { cRZString name; };
typedef std::hash_map<const char *, int, StringHash, StringEqual> MacroIndex;
// codegen-only: the game calls push_back out of line here (0x00676C80); without this line cl expands it
template <> void std::vector<cMacro *>::push_back(cMacro *const &macro);
struct cCommandParser
{
    char pad_0x00[0x68];
    cMacro *current;                // +0x68, the macro between define and enddef
    MacroIndex macroIndex;          // +0x6c, name to position in macros
    std::vector<cMacro *> macros;   // +0x80
};
class cIGZExceptionBase { public: cIGZExceptionBase(const cIGZExceptionBase &other); virtual const char *What() const; };
namespace nSCRes {
class cParseError : public cIGZExceptionBase { public: cParseError(const char *format, ...); cParseError(const cParseError &other); ~cParseError(); int code; cRZString message; };
class cEndDefCommand { public: void Parse(std::vector<cRZString> &arguments, cCommandParser *parser); };
}
#pragma code_seg(".text$00676BE0")
void nSCRes::cEndDefCommand::Parse(std::vector<cRZString> &, cCommandParser *parser)
{
    if (parser->current == 0)
        throw cParseError("Found enddef without matching define");
    parser->macroIndex[parser->current->name.c_str()] = parser->macros.size();
    parser->macros.push_back(parser->current);
    parser->current = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

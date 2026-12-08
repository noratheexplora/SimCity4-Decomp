//@@block 00622620
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#include "models/RZString.h"
bool __cdecl ReadLine(void *file, cRZString *line);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
class cSC4FileTokenizer {
public:
    const char *GetToken();
    void *vt; void *file; int i8; cRZString line; int i20; std::string token; int i30;
    W_prmw<bool> eof; bool pushedBack;
};
#pragma code_seg(".text$00622620")
const char *cSC4FileTokenizer::GetToken()
{
    bool done;
    if (pushedBack)
    {
        return token.c_str();
        pushedBack = false;
    }
    if (eof)
    {
        return 0;
    }
    for (;;)
    {
        if (eof)
        {
            return 0;
        }
        if (line.empty())
        {
            do
            {
                eof = !ReadLine(file, &line);
                if (eof)
                {
                    done = true;
                }
                if (!line.empty() && line[0] != ';')
                {
                    int a_124 = ',';
                    line.push_back(a_124);
                    break;
                }
            }
            while (!done);
            done = false;
        }
        token = line.SplitToken(",");
        if (!token.empty())
        {
            return token.c_str();
        }
        if (eof)
        {
            return 0;
        }
    }
}
#pragma code_seg()

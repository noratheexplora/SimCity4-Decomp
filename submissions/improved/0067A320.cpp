//@@block 0067A320
#include <string>
#include "cRZString.h"
struct ParseError_0067A320 { int d[7]; ParseError_0067A320(int closePos, const char *fmt, ...); };
__declspec(noreturn) void __stdcall C3_Throw_0067A320(void *openPos, void *ti);
extern std::string g_b479d8_0067A320;
extern std::string g_b479e4_0067A320;
extern std::string g_b479f0_0067A320;
extern std::string g_b479fc_0067A320;
extern std::string g_b47a08_0067A320;
extern std::string g_b47a3c_0067A320;
extern std::string g_b47a50_0067A320;
extern char g_b024f4_0067A320;
#pragma code_seg(".text$0067A320")
int CountArguments(cRZString *s)
{
    int count = 0;
    unsigned limit = s->find(g_b479d8_0067A320);
    unsigned pos = 0;
    while (pos < limit)
    {
        unsigned start = s->find_first_not_of(g_b479e4_0067A320, pos);
        if (start >= limit)
        {
            break;
        }
        count++;
        unsigned idx = g_b479fc_0067A320.find((*s)[start]);
        if (idx < limit)
        {
            unsigned closePos = start;
            char open = (*s)[start];
            char close = g_b47a08_0067A320[idx];
            unsigned openPos = start;
            do
            {
                closePos = s->find(close, closePos + 1);
                openPos = s->find(open, openPos + 1);
                if (closePos >= limit)
                {
                    ParseError_0067A320 e(6, "Missing end bracket");
                    C3_Throw_0067A320(&e, &g_b024f4_0067A320);
                }
            }
            while (openPos < closePos);
            pos = closePos + 1;
        }
        else
        {
            for (;;)
            {
                pos = s->find_first_of(g_b47a3c_0067A320, start);
                if (pos >= limit)
                {
                    return count;
                }
                if (g_b47a50_0067A320.find((*s)[pos]) < limit)
                {
                    break;
                }
                if (g_b479f0_0067A320.find((*s)[pos]) < limit)
                {
                    pos = s->find((*s)[pos], pos + 1);
                    if (pos >= limit)
                    {
                        ParseError_0067A320 e(5, "Missing end quote");
                        C3_Throw_0067A320(&e, &g_b024f4_0067A320);
                    }
                }
                start = pos + 1;
            }
        }
    }
    return count;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 0067A320

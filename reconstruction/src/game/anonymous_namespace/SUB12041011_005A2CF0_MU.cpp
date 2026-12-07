#include <vector>
#include <string>
#include <map>
#include <algorithm>
#include <ctype.h>
#include "cRZString.h"
struct cParseError_005A2CF0 { char d[0x1c]; };
void __cdecl ParseErrorCtor_005A2CF0(cParseError_005A2CF0 *e, const char *fmt, ...);
__declspec(noreturn) void __stdcall ThrowObject_005A2CF0(void *o, void *ti);
extern char g_parseErrorTI_005A2CF0;
extern std::vector<unsigned long> g_argIdx_005A2CF0;
void __cdecl ResetArgs_005A2CF0(std::vector<unsigned long> *idx, std::vector<cRZString> *args, int n);
bool __cdecl FindArgs_005A2CF0(std::vector<unsigned long> *idx, std::vector<cRZString> *args, const char *name, unsigned minCount);
float __cdecl ArgToFloat_005A2CF0(const cRZString *s);
int __cdecl ArgToInt_005A2CF0(const cRZString *s);
struct FloatRange_005A2CF0 { float lo, hi; FloatRange_005A2CF0() {} };
FloatRange_005A2CF0 __cdecl ArgsToRange_005A2CF0(std::vector<cRZString> *args, std::vector<unsigned long> *idx);
std::string operator+(const std::string &s, const char *t);
struct cSC4BrushDescription_005A2CF0 {
    cSC4BrushDescription_005A2CF0();
    virtual void v0_005A2CF0(); virtual void v1_005A2CF0(); virtual void v2_005A2CF0(); virtual void v3();
    virtual void AddRef(); virtual void Release();
    int pad[2];
    int brush;
    float rate;
    float length;
    bool apply;
    int zoom;
    FloatRange_005A2CF0 strength;
    FloatRange_005A2CF0 width;
    float level;
    void *operator new(unsigned n);
};
void *__cdecl GZNew_005A2CF0(unsigned n);
inline void *cSC4BrushDescription_005A2CF0::operator new(unsigned n) { return GZNew_005A2CF0(n); }
typedef std::map<std::string, int> BrushMap_005A2CF0;
struct cSC4EffectsParser_005A2CF0 {
    char pad0[0xd0];
    BrushMap_005A2CF0 brushes;
    char padd4[0x430 - 0xd0 - sizeof(BrushMap_005A2CF0)];
    cRZString block;
    short AddAnonDescription(std::vector<cRZString> *args, cSC4BrushDescription_005A2CF0 *d, int x);
};
struct cSC4BrushEffectCmd_005A2CF0 {
    void Parse(std::vector<cRZString> *args, cSC4EffectsParser_005A2CF0 *p);
};
// std::transform's body (the STLport one is not inlined here)
template <class I, class O, class F_005A2CF0> __forceinline O Transform(I first, I last, O result, F_005A2CF0 op)
{
    for (; first != last; ++first, ++result)
        *result = op(*first);
    return result;
}
//@@block 005A2CF0
#pragma code_seg(".text$005A2CF0")
void cSC4BrushEffectCmd_005A2CF0::Parse(std::vector<cRZString> *args, cSC4EffectsParser_005A2CF0 *p)
{
    cParseError_005A2CF0 err;
    const std::string *block = &p->block;
    if (*block == "")
    {
        ParseErrorCtor_005A2CF0(&err, "Not in effects block");
        ThrowObject_005A2CF0(&err, &g_parseErrorTI_005A2CF0);
    }
    ResetArgs_005A2CF0(&g_argIdx_005A2CF0, args, 0);
    cSC4BrushDescription_005A2CF0 *d = new cSC4BrushDescription_005A2CF0;
    if (d)
        d->AddRef();
    if (FindArgs_005A2CF0(&g_argIdx_005A2CF0, args, "name", 1))
    {
        {
            const std::string *arg = &(*args)[g_argIdx_005A2CF0[0]];
            std::string name(*arg);
            Transform(name.begin(), name.end(), name.begin(), tolower);
            BrushMap_005A2CF0::iterator it = p->brushes.find(name);
            if (it != p->brushes.end())
                d->brush = it->second;
            else
            {
                it = p->brushes.find(name + "brush");
                if (it != p->brushes.end())
                    d->brush = it->second;
                else
                {
                    ParseErrorCtor_005A2CF0(&err, "No such brush: '%s'", (*args)[g_argIdx_005A2CF0[0]].c_str());
                    ThrowObject_005A2CF0(&err, &g_parseErrorTI_005A2CF0);
                }
            }
        }
        if (FindArgs_005A2CF0(&g_argIdx_005A2CF0, args, "rate", 1))
            d->rate = ArgToFloat_005A2CF0(&(*args)[g_argIdx_005A2CF0[0]]);
        if (FindArgs_005A2CF0(&g_argIdx_005A2CF0, args, "apply", 1))
        {
            d->rate = ArgToFloat_005A2CF0(&(*args)[g_argIdx_005A2CF0[0]]);
            d->apply = true;
        }
        if (FindArgs_005A2CF0(&g_argIdx_005A2CF0, args, "length", 1))
            d->length = ArgToFloat_005A2CF0(&(*args)[g_argIdx_005A2CF0[0]]);
        if (FindArgs_005A2CF0(&g_argIdx_005A2CF0, args, "zoom", 1))
        {
            const cRZString *za = &(*args)[g_argIdx_005A2CF0[0]];
            int z = ArgToInt_005A2CF0(za);
            if (z < 1 || z > 5)
            {
                ParseErrorCtor_005A2CF0(&err, "argument out of range: expecting [%d..%d], got %d", 1, 5, z);
                ThrowObject_005A2CF0(&err, &g_parseErrorTI_005A2CF0);
            }
            d->zoom = z - 1;
        }
        if (FindArgs_005A2CF0(&g_argIdx_005A2CF0, args, "strength", 1))
            d->strength = ArgsToRange_005A2CF0(args, &g_argIdx_005A2CF0);
        if (FindArgs_005A2CF0(&g_argIdx_005A2CF0, args, "width", 1))
            d->width = ArgsToRange_005A2CF0(args, &g_argIdx_005A2CF0);
        if (FindArgs_005A2CF0(&g_argIdx_005A2CF0, args, "level", 1))
            d->level = ArgToFloat_005A2CF0(&(*args)[g_argIdx_005A2CF0[0]]);
        p->AddAnonDescription(args, d, 0);
        d->Release();
        return;
    }
    ParseErrorCtor_005A2CF0(&err, "need at least -name for an anonymous brush effect");
    ThrowObject_005A2CF0(&err, &g_parseErrorTI_005A2CF0);
}
#pragma code_seg()
// submitted: wave26-c; model claude-opus-5-5
// fixes-bug: best draft calls the throw (0x9EF84F) before building the 'Not in effects block' error object

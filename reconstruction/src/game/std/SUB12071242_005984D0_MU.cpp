#include <vector>
extern "C" int memcmp(const void*, const void*, unsigned int);
extern "C" unsigned int strlen(const char*);
#pragma intrinsic(memcmp, strlen)
struct Str_598_005984D0 { char* b; char* e; char* c; };
struct Tok_598_005984D0 { char d[20]; };
typedef std::vector<Tok_598_005984D0> TokVec_598_005984D0;
typedef std::vector<unsigned> UVec_598_005984D0;
extern UVec_598_005984D0 DAT_00b22d2c_005984D0;
struct cParseError_598_005984D0 { char d[0x1c]; };
void __cdecl ParseError_67a250_005984D0(cParseError_598_005984D0*, const char*);
void __stdcall Throw_9ef84f_005984D0(void*, void*);
extern char DAT_00b024f4_005984D0[];
void FindNonSwitchIndices_005984D0(UVec_598_005984D0*, const TokVec_598_005984D0*, int);
bool FindSwitchArgumentIndices_005984D0(UVec_598_005984D0*, const TokVec_598_005984D0*, const char*, int);
float ParseFloat_005984D0(const Tok_598_005984D0&);
__forceinline bool StrEq_598_005984D0(const Str_598_005984D0& s, const char* c) {
    unsigned n = strlen(c);
    return (unsigned)(s.e - s.b) == n && memcmp(s.b, c, n) == 0;
}
#pragma code_seg(".text$005984D0")
void __stdcall FUN_005984d0_005984D0(const TokVec_598_005984D0* args, char* o)
{
    char* blk = o + 0x2f8;
    const Str_598_005984D0& name = *(blk ? (Str_598_005984D0*)(o + 0x2fc) : 0);
    if (StrEq_598_005984D0(name, ""))
    {
        cParseError_598_005984D0 err;
        ParseError_67a250_005984D0(&err, "Not in dynamic particle block");
        Throw_9ef84f_005984D0(&err, DAT_00b024f4_005984D0);
    }
    FindNonSwitchIndices_005984D0(&DAT_00b22d2c_005984D0, args, 2);
    *(float*)(o + 0x32c) = ParseFloat_005984D0((*args)[DAT_00b22d2c_005984D0[0]]);
    *(float*)(o + 0x330) = ParseFloat_005984D0((*args)[DAT_00b22d2c_005984D0[1]]);
    if (FindSwitchArgumentIndices_005984D0(&DAT_00b22d2c_005984D0, args, "angular", 1))
        *(float*)(o + 0x334) = ParseFloat_005984D0((*args)[DAT_00b22d2c_005984D0[0]]);
}
#pragma code_seg()




// submitted: x3-a; model claude-opus-5-5

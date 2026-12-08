// NM 005916C0: orig 104 B, ours 100 B; volatile removed + strlen + char return: diff 18->8 lines; remains: orig 'xor edx,edx; setne dl; mov al,dl' for the Find()!=0 return, ours 'setne al'
#include <string.h>
struct Str_005916C0 {
    char *b; char *e;
    void Assign_0044D3A0(const char *s, const char *e);
};
struct Sub_005916C0 { void *Find_0051C9F0(Str_005916C0 *); };
char *__cdecl Lower_00586AC0(char *f, char *l, char *o, int (__cdecl *fn)(int));
int __cdecl Tolower_009F0543(int);
struct C_005916C0 {
    char p0[0x98];
    Sub_005916C0 sub;
    char p1[0x1a0 - 0x98 - 1];
    Str_005916C0 str;
    char F(const char *s);
};
#pragma code_seg(".text$005916C0")
char C_005916C0::F(const char *s)
{
    if (s != 0 && *s != 0)
    {
        str.Assign_0044D3A0(s, s + strlen(s));
        Lower_00586AC0(str.b, str.e, str.b, Tolower_009F0543);
        return sub.Find_0051C9F0(&str) != 0;
    }
    return false;
}
#pragma code_seg()

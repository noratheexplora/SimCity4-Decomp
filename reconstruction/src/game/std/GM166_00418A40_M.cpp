extern "C" int __cdecl memcmp(const void*,const void*,unsigned);
extern "C" unsigned __cdecl strlen(const char*);
#pragma intrinsic(memcmp)
struct G166_Str_00418A40 { char *b, *e; static int Eq(G166_Str_00418A40 *t, const char *s); };
#pragma code_seg(".text$00418A40")
int G166_Str_00418A40::Eq(G166_Str_00418A40 *t, const char *s)
{
    unsigned n = strlen(s);
    if ((unsigned)(t->e - t->b) == n && memcmp(t->b, s, n) == 0) return 1;
    return 0;
}
#pragma code_seg()

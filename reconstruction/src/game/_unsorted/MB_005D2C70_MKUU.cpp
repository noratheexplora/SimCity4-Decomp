//@@block 005D2C70
void *__cdecl Alloc_0090CF54_005D2C70_005D2C70(unsigned n);
void __cdecl Free_0090CF63_005D2C70_005D2C70(void *p);
struct Str_005D2C70_005D2C70 { void *vt; char *b, *e, *c; long z; const char *CStr(); };
#define SINIT_005D2C70_005D2C70(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54_005D2C70_005D2C70(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE_005D2C70_005D2C70(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63_005D2C70_005D2C70(s.b);
#pragma intrinsic(strlen)
extern "C" unsigned int __cdecl strlen(const char *);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Src_5D2C70_005D2C70_005D2C70 { V16 V4 V4 virtual bool Get(Str_005D2C70_005D2C70 *s); };
__forceinline const unsigned &Min_5D2C70_005D2C70_005D2C70(const unsigned &a, const unsigned &b) { return b < a ? b : a; }
struct T_5D2C70_005D2C70_005D2C70 {
    int x0;
    char ok;
    Src_5D2C70_005D2C70_005D2C70 *src;
    char GetText(char *out, unsigned n);
};
#pragma code_seg(".text$005D2C70")
char T_5D2C70_005D2C70_005D2C70::GetText(char *out, unsigned n)
{
    Str_005D2C70_005D2C70 s;
    SINIT_005D2C70_005D2C70(s);
    ok = (ok && src->Get(&s)) ? 1 : 0;
    const char *p = s.CStr();
    unsigned len = strlen(p) + 1;
    const char *end = p + Min_5D2C70_005D2C70_005D2C70(n, len);
    for (; p < end; ++p)
        *out++ = *p;
    char r = ok;
    SFREE_005D2C70_005D2C70(s);
    return r;
}
#pragma code_seg()




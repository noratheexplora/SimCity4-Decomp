//@@block 00672480
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern char PTR_FUN_00a80810;
struct SS { char* b; char* e; char* c; int f;
    void FUN_00407fa0(const char*, const char*, char*);
    void FUN_00408a70(char*, char*, char*);
};
struct StrV { V4 V1 virtual char* cstr(); };
struct Str { void* vt; SS s;
    void* FUN_0090e869();
    const char* FUN_009d7e63();
    Str* FUN_0090e98c(Str*, const char*);
    uint FUN_0090e4b6();
};
struct FM { int head; int FUN_00662840(Str*); uint* FUN_006638f0(Str*); };
extern FM DAT_00b46918;
void* FUN_0090cf54(uint);
void FUN_0090cf63(void*);
int FUN_009ef61d(int);
uint FUN_0090fe93(const char*);
uint FUN_00672420(Str*);
__forceinline void NextTok(Str* s, Str& tok, Str& delim, char* a)
{
    Str tmp;
    s->FUN_0090e869();
    Str* r = s->FUN_0090e98c(&tmp, delim.FUN_009d7e63());
    SS* p = r ? &r->s : 0;
    if (p != &tok.s) tok.s.FUN_00408a70(p->b, p->e, a);
    tmp.vt = &PTR_FUN_00a80810;
    if (tmp.s.b) FUN_0090cf63(tmp.s.b);
}
#pragma code_seg(".text$00672480")
uint FUN_00672480(Str* s)
{
    char a;
    Str delim, tok;
    const char* sp = " ";
    delim.s.b = 0; delim.s.e = 0; delim.s.c = 0;
    delim.s.FUN_00407fa0(sp, sp + 1, &a);
    delim.vt = &PTR_FUN_00a80810; delim.s.f = 0;
    tok.s.b = 0; tok.s.e = 0; tok.s.c = 0;
    char* m = (char*)FUN_0090cf54(8);
    tok.s.c = m + 8; tok.s.b = m; tok.s.e = m;
    *m = 0;
    tok.vt = &PTR_FUN_00a80810; tok.s.f = 0;
    uint filter = 0;
    NextTok(s, tok, delim, &a);
    while (tok.FUN_0090e4b6() > 0) {
        uint v;
        if (FUN_009ef61d(*((StrV*)&tok)->cstr())) {
            v = FUN_0090fe93(((StrV*)&tok)->cstr());
        } else if (DAT_00b46918.FUN_00662840(&tok) != DAT_00b46918.head) {
            v = *DAT_00b46918.FUN_006638f0(&tok);
        } else {
            v = 0;
        }
        filter |= v;
        NextTok(s, tok, delim, &a);
    }
    uint res = FUN_00672420(s) | filter;
    tok.vt = &PTR_FUN_00a80810;
    if (tok.s.b) FUN_0090cf63(tok.s.b);
    delim.vt = &PTR_FUN_00a80810;
    if (delim.s.b) FUN_0090cf63(delim.s.b);
    return res;
}
#pragma code_seg()


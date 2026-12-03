//@@block 005A1E80
#include <vector>
#define ARG1E (*(std::vector<Tok>*)a)[(*(std::vector<int>*)&DAT_00b22d2c)[0]]
struct IntVec { int* b; };
extern IntVec DAT_00b22d2c;
extern int DAT_00b0a4c0[];
struct Tok { int v; char* b; char* e; int c; int l; };
struct Args { Tok* begin; };
struct Str { char* b; char* e; char* cap; void FUN_00408420(char* f, char* l, char* al); };
struct TexMap { char* head; char* FUN_005a12e0(Str* s); int* FUN_0059f980(Str* s); };
struct Vec2 { int x, y; };
struct Decal { char p0[0xac]; TexMap map; char p1[0x360 - 0xb0]; unsigned flags; int tex; char kind; char p2[0x3b8 - 0x369]; float rep; int ox; int oy; };
char FUN_0067a7d0(IntVec* g, Args* a, const char* name, int n);
char FUN_0067aaf0(Tok* t, int* tab, int n);
float FUN_0067bba0(Tok* t);
Vec2* FUN_0067bf90(Vec2* out, Tok* t);
int FUN_0067a660(IntVec* g, Args* a, int n);
int FUN_009f0543(int c);
void FUN_0090cf63(void* p);
void FUN_0067a250(char* err, const char* fmt, char* s);
__declspec(noreturn) void __stdcall FUN_009ef84f(char* err, void* ti);
__forceinline int FindArgs(Args* a, bool req) { return FUN_0067a660(&DAT_00b22d2c, a, req ? 1 : 0); }
struct Cmd { void FUN_005a1e80(Args* a, Decal* d); };
#pragma code_seg(".text$005A1E80")
void Cmd::FUN_005a1e80(Args* a, Decal* d)
{
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "draw", 1)) {
        d->kind = FUN_0067aaf0(&ARG1E, DAT_00b0a4c0, 0);
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "light", 0)) d->flags |= 2;
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "water", 0)) d->flags |= 4;
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "ring", 0)) d->flags |= 0x20;
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "repeat", 1)) {
        d->flags |= 8;
        d->rep = FUN_0067bba0(&ARG1E);
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, a, "offset", 1)) {
        Vec2 tmp;
        Vec2* r = FUN_0067bf90(&tmp, &ARG1E);
        d->ox = r->x;
        d->oy = r->y;
    }
    {
        bool req = d->tex == 0;
        if (FindArgs(a, req) <= 0) return;
    }
    {
        Tok* t = &a->begin[*DAT_00b22d2c.b];
        char** src;
        if (t != 0) src = &t->b;
        else src = 0;
        Str s;
        s.b = 0;
        s.e = 0;
        s.cap = 0;
        char al;
        s.FUN_00408420(src[0], src[1], &al);
        char* e = s.e;
        for (char* p = s.b; p != e; ++p) *p = (char)FUN_009f0543(*p);
        TexMap* m = &d->map;
        if (m->FUN_005a12e0(&s) != m->head) {
            d->tex = *m->FUN_0059f980(&s);
            if (s.b != 0) FUN_0090cf63(s.b);
            return;
        }
    }
    {
        char buf[0x1c];
        FUN_0067a250(buf, "No such texture: '%s'", a->begin[*DAT_00b22d2c.b].b);
        FUN_009ef84f(buf, (void*)0xb024f4);
    }
}
#pragma code_seg()







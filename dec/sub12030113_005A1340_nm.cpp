//@@block 005A1340
typedef unsigned int u32;
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
extern "C" int __cdecl tolower(int);
void __cdecl FUN_0090cf63(void*);
struct Err { char pad[28]; };
void __cdecl FUN_0067a250(Err*, const char*, ...);
__declspec(noreturn) void __stdcall FUN_009ef84f(void*, void*);
extern char DAT_00b024f4;
extern const char DAT_00a80bf0[];
struct A4 { int x; };
struct Str { char* b; char* e; char* c; };
struct Tok : A4, Str { int t[1]; };
struct Inner : A4, Str { };
struct TokVec { Tok* b; Tok* e; Tok* c; };
struct IdxVec { int* b; int* e; int* c; };
extern IdxVec DAT_00b22d2c;
void __cdecl FUN_005a1220(TokVec*, void*);
char __cdecl FUN_0067a7d0(IdxVec*, TokVec*, const char*, int);
float __cdecl FUN_0067bba0(Tok*);
int __cdecl FUN_0067a660(IdxVec*, TokVec*, int);
struct LStr {
    char* b; char* e; char* c;
    void assign(char* f, char* l, void* tag);
};
struct Map {
    void* hdr;
    void* find(LStr* k);
    u32* get(LStr* k);
};
struct Proxy { u32* c; void init(void* al, int v); };
struct IdVec {
    u32* b; u32* e; Proxy c;
    void push_back(u32* v);
};
struct Vec2 {
    void erase(u32* f, u32* l);
    void assign(IdVec* o);
    u32* b; u32* e; u32* c;
    void clear() { erase(b, e); }
};
struct Block {
    char p0[0xb8];
    Map mb8;
    char p1[0xdc - 0xbc];
    Inner mdc;
    char p2[0xf0 - 0xdc - sizeof(Inner)];
    char mf0[7];
    u32 mf8;
    char p3[0x1c0 - 0xfc];
    u32 m1c0;
    char m1c4;
    char p4[0x2cc - 0x1c5];
    float m2cc;
    Vec2 m2d0;
};
#pragma code_seg(".text$005A1340")
void __stdcall FUN_005a1340(TokVec* args, Block* b)
{
    Str* s = &b->mdc;
    char* d = s->b;
    int n = s->e - d;
    if (n == 0)
    {
        if (memcmp(d, DAT_00a80bf0, 0) == 0)
        {
            Err er;
            FUN_0067a250(&er, "Not in particles block");
            FUN_009ef84f(&er, &DAT_00b024f4);
        }
    }
    b->mf8 |= 1;
    char *ps_m1c4 = &b->m1c4;
    *ps_m1c4 = 3;
    FUN_005a1220(args, b->mf0);
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "fakePerspective", 0))
    {
        b->mf8 |= 2;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "moveEntireSlave", 0))
    {
        b->mf8 |= 8;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "slaveApplyAlpha", 0) || FUN_0067a7d0(&DAT_00b22d2c, args, "applyAlpha", 0))
    {
        b->mf8 |= 0x10;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "modelSpeed", 1))
    {
        Tok* a_17 = &args->b[*DAT_00b22d2c.b];
        b->m2cc = FUN_0067bba0(a_17);
        b->mf8 |= 0x40;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "modelSpeedStatic", 1))
    {
        Tok* a_220 = &args->b[*DAT_00b22d2c.b];
        b->m2cc = FUN_0067bba0(a_220);
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "sustain", 0))
    {
        b->mf8 |= 0x20;
    }
    if (FUN_0067a7d0(&DAT_00b22d2c, args, "applyLighting", 0))
    {
        b->mf8 |= 4;
    }
    IdxVec* a_119 = &DAT_00b22d2c;
    if (FUN_0067a7d0(a_119, args, "noCullFaces", 0))
    {
        b->mf8 |= 0x400;
    }
    if (FUN_0067a660(&DAT_00b22d2c, args, 0) > 0)
    {
        IdVec ids;
        int tag;
        ids.b = 0;
        ids.e = 0;
        ids.c.init(&tag, 0);
        for (unsigned i = 0; i < (unsigned)(DAT_00b22d2c.e - DAT_00b22d2c.b); ++i)
        {
            Str* t = &args->b[DAT_00b22d2c.b[i]];
            LStr ls;
            ls.b = 0;
            ls.e = 0;
            ls.c = 0;
            ls.assign(t->b, t->e, &tag);
            char* p = ls.b;
            Map* m = &b->mb8;
            char* end = ls.e;
            for (; p != end; p++)
            {
                *p = (char)tolower(*p);
            }
            if (m->find(&ls) == m->hdr)
            {
                Err er;
                FUN_0067a250(&er, "No such model: '%s'", args->b[DAT_00b22d2c.b[i]].b);
                FUN_009ef84f(&er, &DAT_00b024f4);
            }
            ids.push_back(m->get(&ls));
            if (ls.b)
            {
                FUN_0090cf63(ls.b);
            }
        }
        if (1 == ids.e - ids.b)
        {
            b->m1c0 = *ids.b;
            b->m2d0.clear();
        }
        else
        {
            b->m2d0.assign(&ids);
        }
        if (ids.b)
        {
            FUN_0090cf63(ids.b);
        }
    }
}
#pragma code_seg()

// submitted: wave11-d; model claude-opus-5-5
// improves: 005A1340

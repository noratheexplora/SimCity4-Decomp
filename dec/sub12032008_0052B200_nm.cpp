//@@block 0052B200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl op_del8(void*);
struct V8 { float x, y, z; V8() {} V8(float v) { x = v; y = v; z = v; } };
struct I8 { int a, b, c; };
extern float g8_zero;
struct T8 { V1 virtual void AddRef(); virtual void Release(); };
struct F8 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual T8* Target(); };
struct X8 {
    V1 virtual void AddRef(); virtual void Release();
    V4 V4 V4 virtual F8* Make(unsigned, V8*, unsigned, V8*, int, int, int);
    virtual char Test(unsigned, V8*, float, float, V8*, unsigned, int);
};
struct S8 { V4 V4 virtual float A(); virtual float B(); };
struct M8 { V4 V1 V1 V1 virtual void GetPos(V8*); };
struct GV8 { unsigned* b; unsigned* e; unsigned* c; GV8() : b(0), e(0), c(0) {} };
struct AR8 { T8* p; T8* assign(T8* x); };
struct CSM8 {
    char p0[0x9f4]; S8* m9f4; X8** m9f8; X8** m9fc; char p1[0xa4c - 0xa00]; M8* ma4c;
    char p2[0xa64 - 0xa50]; char ma64; char p3[0xaec - 0xa65]; int maec;
    void GetGroups(GV8*); T8* CallScript(int, GV8*); bool SetTarget(T8*);
    T8* F(char set);
};
#pragma code_seg(".text$0052B200")
T8* CSM8::F(char set)
{
    AR8 res;
    res.p = 0;
    if (!m9f4 || !ma4c)
    {
        return 0;
    }
    GV8 g;
    GetGroups(&g);
    if (maec != -2)
    {
        res.assign(CallScript(maec, &g));
        if (res.p)
        {
            goto done;
        }
    }
    {
        F8* found = 0;
        for (X8** it = m9f8; it != m9fc && !found; ++it)
        {
            X8* x = *it;
            if (x)
            {
                x->AddRef();
            }
            V8 pos(g8_zero);
            ma4c->GetPos(&pos);
            V8 pos2(g8_zero);
            for (unsigned* gp = g.b; gp != g.e && !found; ++gp)
            {
                int gid = *gp;
                S8* s = m9f4;
                if (x->Test(gid, &pos, s->A(), s->B(), &pos2, 0x2010002, 0))
                {
                    I8 v3;
                    v3.a = 0;
                    v3.b = 0;
                    v3.c = 0;
                    F8* r = x->Make(gid, &pos2, 0x2010002, (V8*)&v3, 0, 0xff, 0);
                    if (r)
                    {
                        r->AddRef();
                        found = r;
                    }
                }
            }
            if (x)
            {
                x->Release();
            }
        }
        if (found)
        {
            T8* tt = found->Target();
            if (tt)
            {
                tt->AddRef();
                res.p = tt;
            }
            found->Release();
        }
    }
    done:
    T8* t = res.p;
    if (set && t)
        SetTarget(t);
    if (t)
    {
        ma64 = 1;
    }
    if (g.b)
    {
        op_del8(g.b);
    }
    if (t)
    {
        t->Release();
    }
    return t;
}
#pragma code_seg()
// submitted: wave20-a; model claude-opus-5-5
// improves: 0052B200

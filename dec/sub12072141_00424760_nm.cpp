//@@block 00424760
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern void* g_vt_a80810;
extern void* g_vt_a812f8;
extern char g_a809a0[];
extern char g_a84978[];
void __cdecl FUN_0090cf63(void*);
int __cdecl FUN_009ef059(void*);
void __stdcall FUN_00a7a2e0();
struct SS {
    char* b; char* e; char* c;
    void range(const char*, const char*, char*);
    void range2(char*, char*, char*);
    void assign(char*, char*, char*);
};
struct Str { void* vt; SS s; int rc; Str* ctor(const char*); };
struct SL {
    void* vt; SS s; int rc;
    void ctor0();
    void ctor3(int, unsigned __int64 v);
    const char* cstr();
    char Convert(int, int);
};
int __cdecl FUN_0090f574(SL*, const char*, ...);
SS* __cdecl FUN_00408ae0(SS*, SS*, SS*);
extern SL g_b20de0;
extern  unsigned g_b20e00;
struct Blob { V4 V1 V1 V1 virtual const char* s6(); virtual int s7(); };
struct RA { Blob* Read(const char*); };
struct Y { V4 V4 virtual char s8(); };
struct X { V4 V4 V4 virtual Y* s12(int); };
struct G { V4 V1 V1 V1 virtual X* s7(int); };
extern G* g_b43d34;
struct Adv {
    V4 V4 V1 V1 V1 virtual int s11(); char p[0x100]; int m104;
    SL* GetTextMessage();
};
#pragma code_seg(".text$00424760")
SL* Adv::GetTextMessage()
{
    if (!(*(char*)&g_b20e00 & 1))
    {
        g_b20de0.ctor0();
        g_b20de0.vt = &g_vt_a812f8;
        FUN_009ef059(FUN_00a7a2e0);
        g_b20e00 |= 1;
    }
    Blob* bl = ((RA*)((char*)this - 4))->Read(g_a809a0);
    int len = bl->s7();
    const char* d = bl->s6();
    char a;
    Str text;
    text.s.b = 0;
    text.s.e = 0;
    text.s.c = 0;
    text.s.range(d, d + len, &a);
    text.vt = &g_vt_a80810;
    text.rc = 0;
    if (m104 == 0)
    {
        goto fail;
    }
    {
        int id = s11();
        G* g = g_b43d34;
        if (!g)
        {
            goto fail;
        }
        X* x = g->s7(id);
        if (!x)
        {
            goto fail;
        }
        Y* yy = x->s12(m104);
        if (!yy)
        {
            goto fail;
        }
        if (!yy->s8())
        {
            goto fail;
        }
        int v = m104;
        if (!(!v))
        {
            SL fmt;
            fmt.ctor3(0x6a231ea4, 0x2c104d8c);
            {
                SL res;
                res.ctor0();
                res.vt = &g_vt_a812f8;
            }
            SL c_21 = fmt;
            SL res_s1;
            FUN_0090f574(&res_s1, fmt.cstr(), v);
            res_s1.Convert(0, 1);
            Str t1;
            Str* r = t1.ctor(g_a84978);
            SS a1, a2, tmp;
            SS* a_20 = &a2;
            char* *ps_b = &tmp.b;
            *ps_b = 0;
            tmp.c = 0;
            tmp.e = 0;
            SS* sum = FUN_00408ae0(a_20, FUN_00408ae0(&a1, &text.s, ((r ? &r->s : 0))), &res_s1.s);
            tmp.range2(sum->b, sum->e, &a);
            char* c_58 = tmp.b;
            g_b20de0.s.assign(c_58, tmp.e, &a);
            if (c_58)
            {
                FUN_0090cf63(c_58);
            }
            if (a2.b)
            {
                FUN_0090cf63(a2.b);
            }
            if (a1.b)
            {
                FUN_0090cf63(a1.b);
            }
            fmt.vt = &g_vt_a80810;
            t1.vt = &g_vt_a80810;
            if (t1.s.b)
            {
                FUN_0090cf63(t1.s.b);
            }
            if (res_s1.s.b)
            {
                FUN_0090cf63(res_s1.s.b);
            }
            if (fmt.s.b)
            {
                FUN_0090cf63(fmt.s.b);
            }
            res_s1.vt = &g_vt_a80810;
            goto done;
        }
        else
        {
            goto fail;
        }
    }
    fail:
    g_b20de0.s.assign(text.s.b, text.s.e, &a);
    done:
    if (text.s.b)
    {
        FUN_0090cf63(text.s.b);
    }
    return &g_b20de0;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00424760
// cleaner: volatile removed (automatic)

//@@block 005FC510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern int PTR_FUN_00a80810_005FC510;
extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
struct StrB_005FC510 {
    char* b; char* e; char* c;
    void FUN_00407fa0(const char*, const char*, char*);
};
struct Str_005FC510 { int* vt; StrB_005FC510 s; int x; };
struct Nd_005FC510 { Nd_005FC510* next; Nd_005FC510* prev; Str_005FC510 val; };
struct List_005FC510 { Nd_005FC510* head; void FUN_0043aba0(); };
struct M { V4 V1 virtual void f14(int, int, void*); };
struct SP_005FC510 { void* p; void FUN_004495c0(); };
struct Res_005FC510 { V1 V1 virtual void Release(); virtual char f0c(void*, int); };
struct Key { unsigned t; int g; int i; Key(unsigned a, int b, int c) : t(a), g(b), i(c) {} };
struct RM_005FC510 { V1 V1 V1 virtual char f0c(Key*, unsigned, Res_005FC510**, int, int); };
struct Dir_005FC510 {
    int a0; int a4; Str_005FC510 path; char pad[0x34 - 0x1c];
    void FUN_0091bd31(Str_005FC510*, int, int, int);
    void FUN_0091bcd7(Str_005FC510*, int);
    char FUN_0091b9c7(List_005FC510*);
    void FUN_0091b2f7();
};
struct FN_005FC510 { V4 V1 virtual char* f14(); };
struct Path {
    Str_005FC510 s[5];
    void FUN_0091c2c5(Str_005FC510*);
    FN_005FC510* FUN_0091c264();
    Str_005FC510* FUN_0091c507(Str_005FC510*);
};
struct File {
    char pad[0x80];
    void FUN_00918c00(Str_005FC510*);
    char FUN_00919b00(int, int, int);
    int FUN_009186f5();
    char FUN_00918382(void*, int);
    void FUN_00918c70();
};
M* FUN_008793ec_005FC510();
void* FUN_0090cf54_005FC510(unsigned);
void FUN_0090cf63_005FC510(void*);
void FUN_009dd1d0_005FC510(const char*);
StrB_005FC510* FUN_00408ae0_005FC510(StrB_005FC510*, StrB_005FC510*, StrB_005FC510*);
int FUN_005f8bb0_005FC510(char*);
void* FUN_005e55e0_005FC510(int);
void FUN_005e5620_005FC510(void*);
extern RM_005FC510* DAT_00b43ca8_005FC510;
__forceinline void killStr_005FC510(Str_005FC510& t, int* vt)
{
    char* p = t.s.b;
    t.vt = vt;
    if (p) FUN_0090cf63_005FC510(p);
}
__forceinline const unsigned& Min_005FC510(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
__forceinline char* CopyN_005FC510(const char* f, const char* l, char* d) { for (int n = l - f; n > 0; --n) { *d = *f; ++f; ++d; } return d; }
__forceinline void RangeInit_005FC510(StrB_005FC510& s, const char* f, const char* l)
{
    unsigned need = (l - f) + 1;
    int n = l - f;
    char* d;
    if (need <= (unsigned)-1 && need > 0)
    {
        d = (char*)FUN_0090cf54_005FC510(need);
        s.b = d;
        s.e = d;
        s.c = d + need;
    }
    else
    {
        FUN_009dd1d0_005FC510("basic_string");
        d = s.b;
    }
    for (const char* p = f; n > 0; --n) { *d = *p; ++p; ++d; }
    s.e = d;
    *d = 0;
}
#pragma code_seg(".text$005FC510")
int FUN_005fc510_005FC510(int group, char* path)
{
    {
        SP_005FC510 sp;
        sp.p = 0;
        M* m = FUN_008793ec_005FC510();
        if (m)
        {
            m->f14(0x56b906e, 0x656b8efc, &sp.p);
        }
        sp.FUN_004495c0();
    }
    List_005FC510 l;
    l.head = 0;
    Nd_005FC510* h = (Nd_005FC510*)FUN_0090cf54_005FC510(0x1c);
    h->next = h;
    h->prev = h;
    l.head = h;
    Str_005FC510 t;
    t.s.b = 0;
    t.s.e = 0;
    t.s.c = 0;
    char al;
    t.s.FUN_00407fa0(path, path + strlen(path), &al);
    int* vt = &PTR_FUN_00a80810_005FC510;
    t.vt = vt;
    t.x = 0;
    Dir_005FC510 dir;
    Str_005FC510* a_349 = &t;
    dir.FUN_0091bd31(a_349, 0, 0, 0);
    killStr_005FC510(t, vt);
    t.s.b = 0;
    t.s.e = 0;
    t.s.c = 0;
    t.s.FUN_00407fa0("*.lua", "*.lua" + 5, &al);
    t.vt = vt;
    t.x = 0;
    dir.FUN_0091bcd7(&t, 1);
    killStr_005FC510(t, vt);
    dir.FUN_0091b9c7(&l);
    h = l.head;
    int ok = 0;
    int n = 0;
    Nd_005FC510* it = h->next;
    if (it != h)
    {
        do
        {
            it = it->next;
            n++;
        }
        while (it != h);
    }
    int cnt = n;
    {
        Nd_005FC510* cur = h->next;
        if (cur != h)
        {
            unsigned npos = (unsigned)-1;
            t.x = 0;
            t.vt = vt;
            do
            {
                char* q = (char*)cur + 8;
                StrB_005FC510* suf;
                if (q)
                {
                    suf = (StrB_005FC510*)(q + 4);
                }
                else
                {
                    suf = 0;
                }
                t.s.b = 0;
                t.s.c = 0;
                char* sb = dir.path.s.b;
                unsigned len = dir.path.s.e - sb;
                char* se = sb + Min_005FC510(npos, len);
                char* f = sb;
                unsigned need = (se - f) + 1;
                char* d;
                if (need > (unsigned)-1 || need <= 0)
                {
                    FUN_009dd1d0_005FC510("basic_string");
                    d = t.s.b;
                }
                else
                {
                    d = (char*)FUN_0090cf54_005FC510(need);
                    t.s.b = d;
                    t.s.c = d + need;
                }
                d = CopyN_005FC510(f, se, d);
                t.s.e = d;
                *d = 0;
                StrB_005FC510 ret;
                StrB_005FC510* rp = FUN_00408ae0_005FC510(&ret, &t.s, suf);
                Str_005FC510 tmp;
                tmp.s.b = 0;
                tmp.s.e = 0;
                tmp.s.c = 0;
                RangeInit_005FC510(tmp.s, rp->b, rp->e);
                int* vt2 = &PTR_FUN_00a80810_005FC510;
                tmp.vt = vt2;
                tmp.x = 0;
                Path pth;
                pth.FUN_0091c2c5(&tmp);
                killStr_005FC510(tmp, vt2);
                if (ret.b)
                {
                    FUN_0090cf63_005FC510(ret.b);
                }
                if (t.s.b)
                {
                    FUN_0090cf63_005FC510(t.s.b);
                }
                Key k(0xca63e2a3, group, FUN_005f8bb0_005FC510(pth.FUN_0091c264()->f14()));
                Res_005FC510* res = 0;
                if (DAT_00b43ca8_005FC510->f0c(&k, 0xca63d8e9, &res, 0, 0))
                {
                    Str_005FC510 tp;
                    File f;
                    f.FUN_00918c00(pth.FUN_0091c507(&tp));
                    killStr_005FC510(tp, vt2);
                    if (f.FUN_00919b00(1, 2, 1))
                    {
                        int sz = f.FUN_009186f5();
                        if (sz > 0)
                        {
                            void* buf = FUN_005e55e0_005FC510(sz);
                            if (f.FUN_00918382(buf, sz) && res->f0c(buf, sz))
                            {
                                ok++;
                            }
                            FUN_005e5620_005FC510(buf);
                        }
                        else
                        {
                            ok++;
                        }
                    }
                    f.FUN_00918c70();
                }
                cur = cur->next;
                if (res)
                {
                    res->Release();
                }
                killStr_005FC510(pth.s[4], vt2);
                killStr_005FC510(pth.s[3], vt2);
                killStr_005FC510(pth.s[2], vt2);
                killStr_005FC510(pth.s[1], vt2);
                killStr_005FC510(pth.s[0], vt2);
            }
            while (cur != l.head);
            cnt = n;
        }
    }
    cnt -= ok;
    dir.FUN_0091b2f7();
    l.FUN_0043aba0();
    if (l.head)
    {
        FUN_0090cf63_005FC510(l.head);
    }
    return cnt;
}
#pragma code_seg()
// submitted: wave17-a; model claude-opus-5-5
// improves: 005FC510
// submitted: ploppable-llama; model claude-opus-5-5

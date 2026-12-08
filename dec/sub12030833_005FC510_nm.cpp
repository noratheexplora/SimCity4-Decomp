//@@block 005FC510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern int PTR_FUN_00a80810;
extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
struct StrB {
    char* b; char* e; char* c;
    void FUN_00407fa0(const char*, const char*, char*);
};
struct Str { int* vt; StrB s; int x; };
struct Nd { Nd* next; Nd* prev; Str val; };
struct List { Nd* head; void FUN_0043aba0(); };
struct M { V4 V1 virtual void f14(int, int, void*); };
struct SP { void* p; void FUN_004495c0(); };
struct Res { V1 V1 virtual void Release(); virtual char f0c(void*, int); };
struct Key { unsigned t; int g; int i; Key(unsigned a, int b, int c) : t(a), g(b), i(c) {} };
struct RM { V1 V1 V1 virtual char f0c(Key*, unsigned, Res**, int, int); };
struct Dir {
    int a0; int a4; Str path; char pad[0x34 - 0x1c];
    void FUN_0091bd31(Str*, int, int, int);
    void FUN_0091bcd7(Str*, int);
    char FUN_0091b9c7(List*);
    void FUN_0091b2f7();
};
struct FN { V4 V1 virtual char* f14(); };
struct Path {
    Str s[5];
    void FUN_0091c2c5(Str*);
    FN* FUN_0091c264();
    Str* FUN_0091c507(Str*);
};
struct File {
    char pad[0x80];
    void FUN_00918c00(Str*);
    char FUN_00919b00(int, int, int);
    int FUN_009186f5();
    char FUN_00918382(void*, int);
    void FUN_00918c70();
};
M* FUN_008793ec();
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
void FUN_009dd1d0(const char*);
StrB* FUN_00408ae0(StrB*, StrB*, StrB*);
int FUN_005f8bb0(char*);
void* FUN_005e55e0(int);
void FUN_005e5620(void*);
extern RM* DAT_00b43ca8;
__forceinline void killStr(Str& t, int* vt)
{
    char* p = t.s.b;
    t.vt = vt;
    if (p) FUN_0090cf63(p);
}
#pragma code_seg(".text$005FC510")
int FUN_005fc510(int group, char* path)
{
    {
        SP sp;
        sp.p = 0;
        M* m = FUN_008793ec();
        if (m)
        {
            m->f14(0x56b906e, 0x656b8efc, &sp.p);
        }
        sp.FUN_004495c0();
    }
    List l;
    l.head = 0;
    Nd* h = (Nd*)FUN_0090cf54(0x1c);
    h->next = h;
    h->prev = h;
    l.head = h;
    Str t;
    t.s.b = 0;
    t.s.e = 0;
    t.s.c = 0;
    char al;
    t.s.FUN_00407fa0(path, path + strlen(path), &al);
    int* vt = &PTR_FUN_00a80810;
    t.vt = vt;
    t.x = 0;
    Dir dir;
    Str* a_349 = &t;
    dir.FUN_0091bd31(a_349, 0, 0, 0);
    killStr(t, vt);
    t.s.b = 0;
    t.s.e = 0;
    t.s.c = 0;
    t.s.FUN_00407fa0("*.lua", "*.lua" + 5, &al);
    t.vt = vt;
    t.x = 0;
    dir.FUN_0091bcd7(&t, 1);
    killStr(t, vt);
    dir.FUN_0091b9c7(&l);
    h = l.head;
    int ok = 0;
    int n = 0;
    Nd* it = h->next;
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
        Nd* cur = h->next;
        if (cur != h)
        {
            unsigned npos = (unsigned)-1;
            t.vt = vt;
            do
            {
                char* q = (char*)cur + 8;
                StrB* suf;
                if (q)
                {
                    suf = (StrB*)(q + 4);
                }
                else
                {
                    suf = 0;
                }
                char* sb = dir.path.s.b;
                t.s.c = 0;
                unsigned len = dir.path.s.e - sb;
                StrB c_49 = t.s;
                t.s.b = 0;
                unsigned* pl = &len;
                if ((unsigned)-1 <= len)
                {
                    pl = &npos;
                }
                char* se = sb + *pl;
                unsigned need = (se - sb) + 1;
                char* d;
                if (need > (unsigned)-1 || need <= 0)
                {
                    FUN_009dd1d0("basic_string");
                    d = t.s.b;
                }
                else
                {
                    d = (char*)FUN_0090cf54(need);
                    t.s.c = d + need;
                    t.s.b = d;
                }
                if ((se - sb) > 0)
                {
                    {
                        int k_17 = (se - sb);
                        do
                        {
                            *d = *sb;
                            sb++;
                            d++;
                        }
                        while (--k_17);
                    }
                }
                t.s.e = d;
                *d = 0;
                StrB ret;
                StrB* rp = FUN_00408ae0(&ret, &t.s, suf);
                Str tmp;
                tmp.s.b = 0;
                tmp.s.e = 0;
                tmp.s.c = 0;
                char* rb = rp->b;
                int rn = rp->e - rb;
                need = rn + 1;
                if (need <= (unsigned)-1 && need > 0)
                {
                    d = (char*)FUN_0090cf54(need);
                    tmp.s.b = d;
                    tmp.s.e = d;
                    tmp.s.c = d + need;
                }
                else
                {
                    FUN_009dd1d0("basic_string");
                    d = tmp.s.b;
                }
                if (rn > 0)
                {
                    do
                    {
                        *d = *rb;
                        rb++;
                        d++;
                    }
                    while (--rn);
                }
                tmp.s.e = d;
                *d = 0;
                int* vt2 = &PTR_FUN_00a80810;
                tmp.vt = vt2;
                tmp.x = 0;
                Path pth;
                pth.FUN_0091c2c5(&tmp);
                killStr(tmp, vt2);
                if (ret.b)
                {
                    FUN_0090cf63(ret.b);
                }
                if (t.s.b)
                {
                    FUN_0090cf63(t.s.b);
                }
                Key k(0xca63e2a3, group, FUN_005f8bb0(pth.FUN_0091c264()->f14()));
                Res* res = 0;
                if (DAT_00b43ca8->f0c(&k, 0xca63d8e9, &res, 0, 0))
                {
                    Str tp;
                    File f;
                    f.FUN_00918c00(pth.FUN_0091c507(&tp));
                    killStr(tp, vt2);
                    if (f.FUN_00919b00(1, 2, 1))
                    {
                        int sz = f.FUN_009186f5();
                        if (sz > 0)
                        {
                            void* buf = FUN_005e55e0(sz);
                            if (f.FUN_00918382(buf, sz) && res->f0c(buf, sz))
                            {
                                ok++;
                            }
                            FUN_005e5620(buf);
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
                killStr(pth.s[4], vt2);
                killStr(pth.s[3], vt2);
                killStr(pth.s[2], vt2);
                killStr(pth.s[1], vt2);
                killStr(pth.s[0], vt2);
            }
            while (cur != l.head);
            cnt = n;
            t.x = 0;
        }
    }
    cnt -= ok;
    dir.FUN_0091b2f7();
    l.FUN_0043aba0();
    if (l.head)
    {
        FUN_0090cf63(l.head);
    }
    return cnt;
}
#pragma code_seg()
// submitted: wave17-a; model claude-opus-5-5
// improves: 005FC510

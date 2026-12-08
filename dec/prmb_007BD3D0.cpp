// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotAlbum_VT {        // vtable 00ab9e54, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 007BD3D0
typedef unsigned int uint;
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void*, const void*, size_t);
extern void* PTR_FUN_00a80810[];
extern const char* DAT_00b0dbf0;
void* __cdecl FUN_0090cf54(uint);
void __cdecl FUN_0090cf63(void*);
struct SS7 {
  char* b; char* e; char* c;
  void FUN_00408420(char*, char*, char*);
  void FUN_00408a70(char*, char*, char*);
  void FUN_004081d0(char*, char*, char*);
  void FUN_0040f1b0(uint); int _pad_prm[4]; };
struct S7 {
  void* vptr; SS7 s; int flag;
  __forceinline void Init() {
    s.b = 0; s.e = 0; s.c = 0;
    char* p = (char*)FUN_0090cf54(8);
    s.b = p; s.e = p; s.c = p + 8; *p = 0;
    vptr = PTR_FUN_00a80810; flag = 0;
  }
  __forceinline void Done() { char* p = s.b; vptr = PTR_FUN_00a80810; if (p) FUN_0090cf63(p); }
};
__forceinline SS7* U7(S7* p) { if (p) return &p->s; return 0; }
void __cdecl FUN_005f9bf0(int, S7*);
void __cdecl FUN_005f8970(S7*, S7*, int);
char __cdecl FUN_0091a1a6(S7*);
char __cdecl FUN_0091a847(S7*, S7*);
SS7* __cdecl FUN_00408ae0(SS7*, SS7*, SS7*);
int __cdecl FUN_0090f574(S7*, const char*, ...);
char __cdecl FUN_0091a93d(S7*, S7*, int);
char __cdecl FUN_0091a2f9(S7*, S7*, int);
struct Alb7 {
  char p0[0x3f]; S7 m40; char p1[0xc]; S7 m60;
  char FUN_007b7990(S7*, int);
  char FUN_007bb320(S7*, int);
  char FUN_007b7f90(S7*, S7*);
  char FUN_007ba030(S7*, S7*);
  char FUN_007ba300(S7*, S7*);
  char FUN_007bd200(S7*, int, int);
  char FUN_007bbd70(int);
  char FUN_007ba780(S7*);
  char Add(S7* a1, S7* a2, S7* a3, int a4, int a5, char a6);
};
#pragma code_seg(".text$007BD3D0")

char Alb7::Add(S7* a1, S7* a2, S7* a3, int a4, int a5, char a6)
{
    S7 s6;
    char *e;
    S7 s1;
    uint one;
    s1.Init();
    FUN_005f9bf0(a4, &s1);
    FUN_005f8970(&s1, &s1, 0x30);
    if (!FUN_007b7990(&s1, a5) && !FUN_007bb320(&s1, a5))
    {
        if (a6 != 0)
        {
            FUN_0091a1a6(a1);
        }
        s1.Done();
        return 0;
    }
    char res = 0;
    S7 s2;
    s2.Init();
    S7 s3;
    s3.s.b = 0;
    s3.s.c = 0;
    {
        char* p = (char*)FUN_0090cf54(8);
        *p = 0;
        s3.s.c = p + 8;
        s3.s.b = p;
        s3.vptr = PTR_FUN_00a80810;
        s3.s.e = p;
        s3.flag = 0;
    }
    s3.s.e = 0;
    S7 s4;
    s4.Init();
    S7 s5;
    s5.Init();
    {
        s6.Init();
        {
            S7 s7;
            s7.Init();
            FUN_0091a847(a1, &s2);
            {
                SS7 ta;
                SS7* r = FUN_00408ae0(&ta, U7(&m40), U7(&m60));
                {
                    SS7 tb;
                    tb.b = 0;
                    tb.e = 0;
                    tb.c = 0;
                    tb.FUN_00408420(r->b, r->e, &res);
                    char* q = tb.b;
                    s3.s.FUN_00408a70(q, tb.e, &res);
                    if (q)
                    {
                        FUN_0090cf63(q);
                    }
                }
                if (ta.b)
                {
                    FUN_0090cf63(ta.b);
                }
            }
            FUN_0090f574(&s4, DAT_00b0dbf0, s1.s.b, a5);
            {
                e = s4.s.e;
                if (e + 1 == s4.s.c)
                {
                    char* b = s4.s.b;
                    uint sz = e - b;
                    one = 1;
                    const uint* m = sz < one ? &one : &sz;
                    s4.s.FUN_0040f1b0((uint)(*m - (uint)b + (uint)e));
                    e = s4.s.e;
                }
                e[1] = 0;
                *s4.s.e = '\\';
                ++s4.s.e;
            }
            {
                SS7 ta;
                SS7* r = FUN_00408ae0(&ta, U7(&m40), &s4.s);
                {
                    SS7 tb;
                    tb.b = 0;
                    tb.e = 0;
                    tb.c = 0;
                    tb.FUN_00408420(r->b, r->e, &res);
                    {
                        char* q = tb.b;
                        s5.s.FUN_00408a70(q, tb.e, &res);
                        if (q)
                        {
                            FUN_0090cf63(q);
                        }
                    }
                }
                if (ta.b)
                {
                    FUN_0090cf63(ta.b);
                }
            }
            if ((uint)(s2.s.e - s2.s.b) != (uint)(s5.s.e - s5.s.b) || memcmp(s2.s.b, s5.s.b, s2.s.e - s2.s.b) != 0)
            {
                if (!FUN_007b7f90(&s5, &s7))
                {
                    goto done;
                }
                s6.s.FUN_00408a70(s5.s.b, s5.s.e, &res);
                s6.s.FUN_004081d0(s7.s.b, s7.s.e, &res);
                if (!FUN_0091a2f9(a1, &s6, 1))
                {
                    goto done;
                }
                if (a6)
                {
                    FUN_0091a1a6(a1);
                }
                res = 1;
            }
            else
            {
                FUN_0091a93d(a1, &s7, 1);
                SS7* p = U7(a1);
                if (p != &s6.s)
                {
                    s6.s.FUN_00408a70(p->b, p->e, &res);
                }
                res = 1;
            }
            if (a2->s.b == a2->s.e)
            {
                FUN_007ba030(&s6, &s7);
            }
            else
            {
                FUN_007ba030(&s6, a2);
            }
        }
        S7 s6_s1;
        if (a3->s.b != a3->s.e)
        {
            FUN_007ba300(&s6_s1, a3);
        }
        FUN_007ba780(&s6_s1);
        FUN_007bbd70(0);
        {
            S7 s7_s1;
            done:
            s7_s1.Done();
            s6_s1.Done();
        }
        FUN_007bd200(&s1, a5, 1);
    }
    s5.Done();
    s4.Done();
    if (s3.s.b)
    {
        FUN_0090cf63(s3.s.b);
    }
    s2.Done();
    s1.Done();
    return res;
}
#pragma code_seg()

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
//@@block 007BB320
extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
extern void* FUN_0090cf54(unsigned n);
extern void FUN_0090cf63(void* p);
extern unsigned char PTR_FUN_00a80810;
extern char* DAT_00b0dbf0;
extern char* DAT_00b0dbd4;
struct StrB {
    char* b; char* e; char* c;
    void FUN_0040f1b0(unsigned n);
    void FUN_00408420(char* f, char* l, void* al);
    void FUN_00408a70(char* f, char* l, void* al);
    void FUN_0040ebc0(char* f, char* l, void* al);
};
struct Str {
    void* vt;
    StrB s;
    int r;
    __forceinline Str() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = &PTR_FUN_00a80810;
        r = 0;
    }
    __forceinline ~Str() {
        char* p = s.b;
        vt = &PTR_FUN_00a80810;
        if (p) FUN_0090cf63(p);
    }
};
extern void FUN_0090f574(Str* out, const char* fmt, ...);
extern StrB* FUN_00408ae0(StrB* out, StrB* a, StrB* b);
extern char FUN_0091b738(Str* path);
extern char FUN_00919dc2(Str* path, int a);
__forceinline const unsigned& umax_(unsigned a, const unsigned& b) { return a < b ? b : a; }
struct StrB2_ { void* vt; char* b; };
struct TS_007BB320 {
    char pad[0x44];
    Str f40;
    char FUN_007b7990(StrB2_* a, unsigned n);
    void FUN_007baea0(void* a, int b);
    char FUN_007bb320(StrB2_* a, unsigned n);
};
#pragma code_seg(".text$007BB320")
char TS_007BB320::FUN_007bb320(StrB2_* a, unsigned n)
{
    char result_prm;
    if (FUN_007b7990(a, n))
    {
        result_prm = 1;
    }
    else
    {
        result_prm = 0;
        Str s2;
        Str s3;
        Str s1;
        int al_;
        FUN_0090f574(&s2, DAT_00b0dbf0, a->b, n);
        if (s2.s.e + 1 == s2.s.c)
        {
            unsigned sz = (unsigned)(s2.s.e - s2.s.b);
            unsigned one = 1;
            s2.s.FUN_0040f1b0(sz + umax_(sz, one));
        }
        s2.s.e[1] = 0;
        *s2.s.e = '\\';
        ++s2.s.e;
        StrB* q = (Str*)((char*)this + 0x40) ? &((Str*)((char*)this + 0x40))->s : 0;
        StrB tmp;
        StrB* a_261 = &tmp;
        StrB* r = FUN_00408ae0(a_261, q, &s2.s);
        {
            StrB t2;
            t2.b = 0;
            t2.e = 0;
            t2.c = 0;
            t2.FUN_00408420(r->b, r->e, &al_);
            char al__s3;
            {
                char* tb = t2.b;
                s1.s.FUN_00408a70(tb, t2.e, &al__s3);
                if (tb != 0)
                {
                    FUN_0090cf63(tb);
                }
            }
        }
        if (tmp.b)
        {
            FUN_0090cf63(tmp.b);
        }
        int al__s2;
        s3.s.FUN_00408a70(s1.s.b, s1.s.e, &al__s2);
        char* ini = DAT_00b0dbd4;
        {
            char al__s1;
            s3.s.FUN_0040ebc0(ini, ini + strlen(ini), &al__s1);
            if (FUN_0091b738(&s1))
            {
                FUN_00919dc2(&s3, 0);
                void* a_71 = &al__s1;
                FUN_007baea0(a_71, 0);
                return 1;
            }
        }
        return result_prm;
    }
    return result_prm;
}
#pragma code_seg()









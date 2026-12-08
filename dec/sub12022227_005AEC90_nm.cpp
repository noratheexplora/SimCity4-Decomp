//@@block 005AEC90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* g_vt_a80810;
void* __cdecl FUN_0090cf54(int);
void __cdecl FUN_0090cf63(void*);
struct IStr { V4 V1 virtual char* c_str(); };
struct Str {
    void* vt; char* b; char* e; char* c; int rc;
    __forceinline void init() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54(8); c = p + 8; b = p; e = p; *p = 0; vt = &g_vt_a80810; rc = 0; }
    __forceinline void dtor() { vt = &g_vt_a80810; if (b) FUN_0090cf63(b); }
};
extern IStr* (__cdecl *g_a8087c)(Str*, const char*, ...);
struct Rand { unsigned U(int); };
extern Rand g_b22df8;
struct Bits { char v; char p[5]; void ctor(); };
struct Vec { float x, y, z; };
struct Desc {
    char b0; char p1[7]; unsigned x8; char pc[0xc4]; long xd0; char pd4[0x8c]; const char* x160; char p164[0x7c]; int* lb; int* le;
};
struct Base { void SetDesc(Desc*); };
struct Proc {
    char SetModel(void*); void Set2(Desc*); unsigned char Fmt(int); void Sort(Vec*);
    char p[0x44];
};
struct R220 { V1 V1 virtual void rel(); V4 V4 V4 V1 virtual void s16(Bits*); };
struct R2 { V1 V1 virtual void rel(); };
struct R278 { V4 V4 virtual void s8(); };
struct Lib { V4 V1 virtual char s5(char*); };
extern Lib* g_b43d1c;
struct E {
    V16 V4 V1 virtual void s21(int);
    char p4[0x20]; Desc* x24; char p28[0x1f8]; R220* x220; char* x224; Proc proc;
    char x26c; char x26d; char x26e; char x26f; int x270; float x274; R278* x278;
    void SetDesc(Desc*);
};
#pragma code_seg(".text$005AEC90")
void E::SetDesc(Desc* d)
{
    if (!(d->x8 & 1))
        return;
    ((Base*)this)->SetDesc(d);
    if (R220* a = x220)
    {
        x220 = 0;
        a->rel();
    }
    if (char* b = x224)
    {
        x224 = 0;
        ((R2*)(b + 4 + (*(int**)(b + 4))[1]))->rel();
    }
    x274 = 1.0f;
    if (R278* c = x278)
    {
        x278 = 0;
        c->s8();
    }
    proc.SetModel(0);
    x26c = 0;
    x26f = 0;
    x270 = 0;
    long id = d->xd0;
    if ((id != 0 && id != -1) || d->lb != d->le)
    {
        if (d->lb != d->le)
            id = d->lb[g_b22df8.U(d->le - d->lb)];
        s21(id);
        if (x220)
        {
            if (x24->b0 & 1)
            {
                Bits bt;
                bt.ctor();
                bt.v |= 4;
                x220->s16(&bt);
            }
            Desc* x = x24;
            unsigned v = x->x8;
            if (((v >> 8) & 1) || ((v >> 2) & 1))
            {
                if ((v >> 8) & 1)
                    proc.Set2(x);
                proc.Fmt(10);
                x26c = proc.SetModel(x220);
                if (x26c)
                {
                    Vec dir;
                    dir.x = 0;
                    dir.y = 0;
                    dir.z = -1.0f;
                    proc.Sort(&dir);
                }
            }
        }
    }
    {
        Str s;
        s.init();
        IStr* i = g_a8087c(&s, "%s_slave", x24->x160);
        Lib* lib = g_b43d1c;
        x26d = lib->s5(i->c_str());
        s.dtor();
    }
    {
        Str s;
        s.init();
        IStr* i = g_a8087c(&s, "%s_death", x24->x160);
        Lib* lib = g_b43d1c;
        x26e = lib->s5(i->c_str());
        s.dtor();
    }
}
#pragma code_seg()
// submitted: exp-e; model claude-opus-5-5
// fixes-bug: best draft reads v = x->x8 through an uninitialised Desc* x before x = x24 (orig reads x24->x8 after the Bits block); rewrite also drops W_prmw/junk copies
// improves: 005AEC90

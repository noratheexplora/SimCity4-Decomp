//@@block 0042D000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct NStr { void reserve(int); void append(char *, char *, char *); };
struct N {
    virtual void a0(); virtual void AddRef(); virtual void Release();
    V16 V4 V4 virtual void __cdecl Sprintf(const char *, ...);
    NStr s;
    N *ctor();
    void Assign(void *);
};
struct RZS { void *vt; char *p; };
struct SLS { void *vt; char *b; char *e; int x[5]; void init(unsigned, unsigned, int); };
extern char DAT_00a80810[];
void *__cdecl FUN_005e55e0(unsigned);
void __cdecl FUN_0090cf63(void *);
struct MySim {
    char p0[0x30]; RZS name30; char p38[0x108 - 0x38];
    unsigned short w108; char p10a[0x170 - 0x10a];
    N *p170;
    void *GetPersonalName();
};
#pragma code_seg(".text$0042D000")
void *MySim::GetPersonalName()
{
    if (w108 <= 1)
    {
        return &name30;
    }
    if (p170 == 0)
    {
        void *m = FUN_005e55e0(0x14);
        N *n;
        if (m)
        {
            n = ((N *)m)->ctor();
        }
        else
        {
            n = 0;
        }
        N *old = p170;
        if (n != old)
        {
            if (n)
            {
                n->AddRef();
            }
            p170 = n;
            if (old)
            {
                old->Release();
            }
        }
        if (w108 <= 10)
        {
            SLS s;
            s.init(0xea231e96, w108 + 0x6a56248e, 1);
            if (s.e - s.b != 0)
            {
                char tmp;
                p170->Assign(&name30);
                p170->s.reserve(0x20);
                p170->s.append(s.b, s.e, &tmp);
                N *r = p170;
                s.vt = DAT_00a80810;
                if (s.b)
                {
                    FUN_0090cf63(s.b);
                }
                return r;
            }
            s.vt = DAT_00a80810;
            if (s.b)
            {
                FUN_0090cf63(s.b);
            }
        }
        p170->Sprintf("%s %d", name30.p, (unsigned)w108);
        return p170;
    }
    return p170;
}
#pragma code_seg()

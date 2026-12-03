typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207E0;
struct Node { Node *next, *prev; };
struct ilistRC { Node *h; void Clear00411df0(); ~ilistRC(); };
#pragma code_seg(".text$00411FE0")
ilistRC::~ilistRC()
{
    Clear00411df0();
    Node *p = h;
    if (g_B207E0 == 0) {
        Hold loc;
        loc.p = g_B207E0;
        Sa *s = GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E0 = loc.p;
        loc.F00411870();
    }
    g_B207E0->Free(p);
}
#pragma code_seg()

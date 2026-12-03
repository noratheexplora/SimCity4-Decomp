//@@block 0047F0B0
extern char DAT_00a80810_0047F0B0[];
extern char DAT_00a8dcc4_0047F0B0[];
extern char DAT_00a8dcd2_0047F0B0[];
extern char DAT_00a8dcc0_0047F0B0[];
extern char DAT_00a8dcc2_0047F0B0[];
void * __cdecl Alloc_0090cf54_0047F0B0(unsigned);
void __cdecl Free_0090cf63_0047F0B0(void *p);
struct SB388s_0047F0B0 {
    char *s; char *f; char *e;
    void Init_00407fa0(const char *a, const char *b, char *c);
    void Assign_00408a70(char *a, char *b, char *c);
    void Append_004081d0(char *a, char *b, char *c);
    void * AppendR_0040ebc0(const char *, const char *, char *); };
struct RZ388s_0047F0B0 {
    void *vt; SB388s_0047F0B0 sb; unsigned rc;
    RZ388s_0047F0B0() { sb.s = 0; sb.f = 0; sb.e = 0; char *p = (char *)Alloc_0090cf54_0047F0B0(8); sb.s = p; sb.f = p; sb.e = p + 8; *p = 0; vt = DAT_00a80810_0047F0B0; rc = 0; }
    ~RZ388s_0047F0B0() { vt = DAT_00a80810_0047F0B0; if (sb.s) Free_0090cf63_0047F0B0(sb.s); } };
struct Src388s_0047F0B0 { virtual void v0_0047F0B0(); virtual void v1_0047F0B0(); virtual void v2_0047F0B0(); virtual void v3(); virtual void Get(RZ388s_0047F0B0 *r); };
#define D1_0047F0B0(p) virtual void p();
#define D2_0047F0B0(p) D1_0047F0B0(p##a) D1_0047F0B0(p##b)
#define D4(p) D2_0047F0B0(p##a) D2_0047F0B0(p##b)
#define D8_0047F0B0(p) D4(p##a) D4(p##b)
#define D16_0047F0B0(p) D8_0047F0B0(p##a) D8_0047F0B0(p##b)
#define D32_0047F0B0(p) D16_0047F0B0(p##a) D16_0047F0B0(p##b)
struct W388s_0047F0B0 {
    D32_0047F0B0(a) D32_0047F0B0(b) D8_0047F0B0(c) D2_0047F0B0(d)
    virtual void GetName_0047F0B0(RZ388s_0047F0B0 *r);
    D16_0047F0B0(e) D1_0047F0B0(f)
    virtual void Refresh_0047F0B0();
    char pad[0x128];
    char flag;
    char pad2[0x190 - 0x12d];
    Src388s_0047F0B0 *src;
    void SetTitle();
};
#pragma code_seg(".text$0047F0B0")
void W388s_0047F0B0::SetTitle()
{
    RZ388s_0047F0B0 a;
    RZ388s_0047F0B0 b;
    char c;
    {
        struct { int pre; SB388s_0047F0B0 s; int post; } tt; SB388s_0047F0B0 &t = tt.s;
        t.s = 0; t.f = 0; t.e = 0;
        t.Init_00407fa0(DAT_00a8dcc4_0047F0B0, DAT_00a8dcd2_0047F0B0, &c);
        char *p = t.s;
        b.sb.Assign_00408a70(p, t.f, &c);
        if (p)
            Free_0090cf63_0047F0B0(p);
    }
    src->Get(&a);
    b.sb.Append_004081d0(a.sb.s, a.sb.f, &c);
    if (flag)
    {
        b.sb.AppendR_0040ebc0(DAT_00a8dcc0_0047F0B0, DAT_00a8dcc2_0047F0B0, &c);
    }
    GetName_0047F0B0(&b);
    Refresh_0047F0B0();
}
#pragma code_seg()


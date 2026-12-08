// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cRZNetCommandGenerator_VT {        // vtable 00ac0130, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int FinalRelease();   // +0x18
};
// ---- end generated types ----
//@@block 0081EF00
typedef unsigned int u32;
void *__cdecl StrAlloc833c(u32 n);   // 0x0090CF54
void __cdecl StrFree833c(void *p);   // 0x0090CF63
extern void *RZStrVt833c[];          // 0x00A80810
struct Str833c {
    char *s, *f, *e;
    void Assign(char *b, char *e2, void *tag);   // 0x00408A70
    void Erase(u32 pos, u32 n);                  // 0x004425C0
};
struct cRZString833c {
    void *vt; Str833c s; int x;
    __forceinline cRZString833c() { s.s = 0; s.f = 0; s.e = 0; char *p = (char *)StrAlloc833c(8); s.s = p; s.f = p; s.e = p + 8; *p = 0; vt = RZStrVt833c; x = 0; }
    __forceinline ~cRZString833c() { vt = RZStrVt833c; if (s.s) StrFree833c(s.s); }
    u32 Find(const char *p, u32 pos, u32 n);   // 0x0090F0DB
    void Trim();                               // 0x0090E8A6
};
struct Pred833c { };
struct Tag833c { };
struct Ch833c { unsigned char c; };
char *__cdecl Search833c(char *b, char *e, const char *pb, const char *pe, Pred833c pr);   // 0x004426C0
char *__cdecl FindCh833c(char *b, char *e, Ch833c c, Tag833c *t);   // 0x0044A4B0
int __cdecl atoi833c(const char *s);   // 0x009EF84A
__forceinline u32 SFind833c(char *s, char *f, const char *p, u32 n)
{
    if (n > (u32)(f - s)) return (u32)-1;
    Pred833c pr;
    char *r = Search833c(s, f, p, p + n, pr);
    return r != f ? (u32)(r - s) : (u32)-1;
}
struct Net833c {
    bool ReadLine(void *src, cRZString833c *line, cRZString833c *tmp, u32 n);   // 0x0081ED50
    void Decode(cRZString833c *line, cRZString833c *out);   // 0x0081EBD0
    bool ReadCommandInput(void *src, cRZString833c *out, int *kind);
};
__forceinline u32 SFindCh833c(char *s, char *f, char ch)
{
    if (f - s == 0) return (u32)-1;
    Tag833c tg;
    Ch833c c;
    c.c = ch;
    char *r = FindCh833c(s, f, c, &tg);
    return r != f ? (u32)(r - s) : (u32)-1;
}
#pragma code_seg(".text$0081EF00")
bool Net833c::ReadCommandInput(void *src, cRZString833c *out, int *kind)
{
    bool ok = false;
    Str833c &o = out->s;
    if (o.s != o.f)
    {
        *o.s = 0;
        o.f = o.s;
    }
    *kind = 0;
    cRZString833c line;
    cRZString833c tmp;
    u32 lim = (u32)-1;
    u32 clen = (u32)-1;
    for (u32 i = 0; ReadLine(src, &line, &tmp, clen); i++)
    {
        char *s = line.s.s;
        char *f = line.s.f;
        if (i == 0)
        {
            if (SFind833c(s, f, "POST", 4) != 0 || SFind833c(s, f, "HTTP/", 5) == (u32)-1)
            {
                *kind = 1;
                if (&out->s != &line.s)
                {
                    Tag833c tg;
                    out->s.Assign(line.s.s, line.s.f, &tg);
                }
                ok = true;
                break;
            }
            *kind = 2;
        }
        if (s == f)
        {
            lim = i + 1;
        }
        else if (i < lim && line.Find("content-length: ", 0, 0) == 0)
        {
            line.s.Erase(0, SFindCh833c(line.s.s, line.s.f, ' '));
            line.Trim();
            clen = atoi833c(line.s.s);
        }
        if (i == lim)
        {
            Decode(&line, out);
            ok = true;
            break;
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: wave28-c; model claude-opus-5-5
// fixes-bug: best draft calls Trim() before the find(' ')/Erase (asm: 44a4b0, 4425c0, then 90e8a6 Trim) and returns an uninitialised bool on the normal-exit and Decode paths (asm stores 0 at entry and 1 after Decode)
// improves: 0081EF00

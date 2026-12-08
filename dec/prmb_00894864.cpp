// flags: o1
// NM 00894864 count directory-listing entries over the registered 20-byte roots (path string, GetCurrentDirectory fallback); draft, control flow complete
typedef unsigned int uint32_t;
struct d17S { void *vt; char *p; char *end; int cap; };
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentDirectoryA(unsigned long, char *);
void d17Free(void *);                                      // 0x90CF63
void __fastcall d17SCopy(d17S *, d17S *);                  // 0x40AE00 (ctor from other, arg on stack)
void __fastcall d17SCtorC(d17S *, const char *);           // 0x408480
void __fastcall d17SAssign(d17S *, d17S *);                // 0x424380
bool d17IsSlash(int c);                                    // 0x5F8FE0
void __fastcall d17SPushBack(d17S *, int c);               // 0x417A70
void __fastcall d17SAppend(d17S *, const char *);          // 0x410F00
void __fastcall d17Log(d17S *);
struct d17Node { d17Node *next; d17Node *prev; d17S name; };
struct d17Enum { char pad[0x40]; };
void __fastcall d17Enum_ctor(d17Enum *, d17S *, int, int, int);   // 0x91BD31
void __fastcall d17List_ctor(void *);                      // 0x43AEF0
void __fastcall d17Enum_fill(d17Enum *, int idx, int);     // 0x91BCD7
bool __fastcall d17Enum_get(d17Enum *, void *list);        // 0x91B9C7
void __fastcall d17Enum_dtor(d17Enum *);                   // 0x91B2F7
void __fastcall d17List_dtor(void *);                      // 0x43AF20
void __fastcall d17SCtorR(d17S *, d17S *);                 // 0x408B90
d17S *d17SConcat(d17S *out, d17S *a, const char *b);       // 0x408AE0
int d17Find(const char *, const char *, int);              // 0x442850
extern const char d17sLit[], d17sExt[];
struct d17Dir {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
	virtual bool Match(d17S *);   // 0x38
	char pad04[0x58 - 4]; char *b58, *e5c;
	bool Count(d17S *dir);
};
#pragma code_seg(".text$00894864")
bool d17Dir::Count(d17S *dir)
{
    d17S path;
    d17SCopy(&path, dir);
    long count = 0;
    if (path.p == path.end)
    {
        char buf[0x200];
        unsigned long n = GetCurrentDirectoryA(0x200, buf);
        if (n > 0 && n <= 0x200)
        {
            d17S t;
            d17SCtorC(&t, buf);
            d17SAssign(&path, &t);
            d17Free(t.p);
            if (!d17IsSlash(path.end[-1]))
            {
                d17SPushBack(&path, 0x5c);
            }
            d17SPushBack(&path, 0x5c);
            d17SAppend(&path, d17sLit);
        }
    }
    if (!d17IsSlash(path.end[-1]))
    {
        d17SPushBack(&path, 0x5c);
    }
    int n = (int)(e5c - b58) / 0x14;
    for (int i = 0, off = 0; i < n; i++, off += 0x14)
    {
        d17Enum en;
        d17Enum_ctor(&en, &path, 0, 0, 0);
        char list[8];
        d17List_ctor(list);
        d17Enum_fill(&en, (int)(b58 + off), 0);
        if (d17Enum_get(&en, list))
        {
            d17Node *head = *(d17Node **)list;
            for (d17Node *nd = head->next; nd != head; nd = nd->next)
            {
                d17S a, b;
                const char *nm = (const char *)((char *)nd + 8);
                d17SConcat(&a, &path, nm ? nm + 4 : 0);
                d17SCtorR(&b, &a);
                d17Free(a.p);
                if (d17Find(nm ? nm + 4 : 0, d17sExt, 0) != -1)
                {
                    count++;
                }
                if (Match(&b))
                {
                    count++;
                }
                d17Free(b.p);
            }
        }
        d17List_dtor(list);
        d17Enum_dtor(&en);
    }
    return count;
    d17Free(path.p);
}
#pragma code_seg()

//@@block 0081E400
struct Key878 { void *vt; const char *name; };
struct CS878 { void FUN_00930b35(); void FUN_00930b6d(); };
extern CS878 DAT_00b4fe14;
extern int DAT_00b4fdb4;
extern void *const vtbl_00a80810[];
void FUN_0090cf63(void *);
struct Str878 {
    void *const *vt; char *p; char *e; char *c; int n;
    void FUN_00408be0(const Key878 *src, int pos, int len);
    __forceinline ~Str878() { vt = vtbl_00a80810; if (p) FUN_0090cf63(p); }
};
struct Str2878 {
    int a; char *p; char *e; char *c; int n;
    void FUN_00424380(const Key878 *src);
    __forceinline ~Str2878() { if (p) FUN_0090cf63(p); }
};
struct Lis878 { virtual void s0(); virtual void AddRef(); };
struct NL878;
struct LE878 {
    NL878 *owner; int seq; Str2878 name; int f1c; Lis878 *lis; int f24; int f28;
    void FUN_0081d920();
};
struct LL878 { void FUN_0081dde0(LE878 *e); };
extern LL878 DAT_00b4fe2c;
struct HE878 { char *n; char **al; short t, l; char **addrs; };
char FUN_0081e720(const char *);
int FUN_0081e6d0(const char *);
char FUN_0081dcb0(Key878 *, int *);
char FUN_0081e020(Str878 *, int, int);
HE878 *__stdcall FUN_00823ef4(const char *);
int __stdcall FUN_00823efa();
void FUN_0081e350();
struct NL878 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void AddRef();
    int DoLookup(Key878 *key, int *seq, Lis878 *lis, int *outAddr);
};
#pragma code_seg(".text$0081E400")
int NL878::DoLookup(Key878 *key, int *seq, Lis878 *lis, int *outAddr)
{
    const char *name = key->name;
    if (FUN_0081e720(name))
    {
        int addr = FUN_0081e6d0(name);
        if (outAddr)
        {
            *outAddr = addr;
        }
        DAT_00b4fe14.FUN_00930b35();
        int s = ++DAT_00b4fdb4;
        if (seq)
        {
            *seq = s;
        }
        DAT_00b4fe14.FUN_00930b6d();
        return addr != 0;
    }
    DAT_00b4fe14.FUN_00930b35();
    int cached;
    if (FUN_0081dcb0(key, &cached))
    {
        if (outAddr)
        {
            *outAddr = cached;
        }
        int s = ++DAT_00b4fdb4;
        if (seq)
        {
            *seq = s;
        }
        DAT_00b4fe14.FUN_00930b6d();
        return 1;
    }
    DAT_00b4fe14.FUN_00930b6d();
    if (lis == 0)
    {
        HE878 *h = FUN_00823ef4(name);
        if (h)
        {
            int addr = *(int *)h->addrs[0];
            if (outAddr)
            {
                *outAddr = addr;
            }
            DAT_00b4fe14.FUN_00930b35();
            int s = ++DAT_00b4fdb4;
            if (seq)
            {
                *seq = s;
            }
            DAT_00b4fe14.FUN_00930b6d();
            {
                Str878 str;
                str.FUN_00408be0(key, 0, -1);
                FUN_0081e020(&str, addr, 0);
            }
            return 1;
        }
        if (outAddr)
        {
            *outAddr = 0;
        }
        FUN_00823efa();
        return 0;
    }
    DAT_00b4fe14.FUN_00930b35();
    int s = ++DAT_00b4fdb4;
    if (seq)
    {
        *seq = s;
    }
    LE878 e;
    e.FUN_0081d920();
    e.owner = this;
    e.seq = DAT_00b4fdb4;
    e.name.FUN_00424380(key);
    e.f1c = 0;
    e.lis = lis;
    e.f24 = 0;
    e.f28 = -1;
    e.owner->AddRef();
    lis->AddRef();
    DAT_00b4fe2c.FUN_0081dde0(&e);
    FUN_0081e350();
    DAT_00b4fe14.FUN_00930b6d();
    return 2;
}
#pragma code_seg()
// submitted: wave23-b; model claude-opus-5-5
// fixes-bug: lis path: Unlock and name buffer free were placed after return 2 (dead code); orig unlocks and frees before returning
// improves: 0081E400

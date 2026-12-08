// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#include <string.h>
struct SFiltB1501;
struct SFiltB1501 { int (__cdecl *run)(SFiltB1501 *, unsigned long, void *, void *, unsigned int); };
struct DSB1501 {
    virtual void __stdcall v0(); virtual void __stdcall v1(); virtual void __stdcall v2(); virtual void __stdcall v3();
    virtual void __stdcall v4(); virtual void __stdcall v5(); virtual void __stdcall v6(); virtual void __stdcall v7();
    virtual void __stdcall v8(); virtual void __stdcall v9(); virtual void __stdcall v10();
    virtual long __stdcall Lock(unsigned long, unsigned long, void **, unsigned long *, void **, unsigned long *, unsigned long);
    virtual void __stdcall v12(); virtual void __stdcall v13(); virtual void __stdcall v14(); virtual void __stdcall v15();
    virtual void __stdcall v16(); virtual void __stdcall v17(); virtual void __stdcall v18();
    virtual long __stdcall Unlock(void *, unsigned long, void *, unsigned long);
};
struct DSV1501 {
    int p0, p4;
    SFiltB1501 *filt;
    char pc[0xe];
    unsigned char f1a;
    char p1b[0x15];
    int f30;
    int pos;
    int left;
    DSB1501 *buf;
};
#pragma code_seg(".text$0086CA60")
extern "C" int __cdecl FUN_0086ca60(DSV1501 *v, int n, void *a, void *b)
{
    unsigned long s[2];
    void *p[2];
    int i;
    if (n <= 0)
    {
        return 1;
    }
    if (v->left >= 0)
    {
        v->left -= n;
        if (v->left <= 0)
        {
            return -1;
        }
    }
    v->buf->Lock(v->pos + v->pos, n + n, &p[0], (&s[0]), &p[1], &s[1], 0);
    for (i = 0; i < 2; i++)
    {
        if (p[i])
        {
        unsigned long h = s[i] >> 1;
        if (v->filt)
        {
                                    int r = v->filt->run(v->filt, h, a, b, v->f1a);
            if (r > 1)
            {
                memcpy(p[i], b, s[i]);
            }
            else
            {
                memset(p[i], 0, s[i]);
            }
            if (r < 0 && v->left < 0)
            {
                v->left = v->f30;
            }
        }}
    }
    v->buf->Unlock(p[0], s[0], p[1], s[1]);
    v->pos += n;
    if (v->pos >= 0x4000)
    {
        v->pos -= 0x4000;
    }
    return n;
}
#pragma code_seg()
// submitted: l1-a; model claude-opus-5-5
// fixes-bug: f1a field at 0x19 instead of 0x1a; volatile removed; was compiled with game flags instead of vc6
// improves: 0086CA60

//@@block 0067E3E0
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct Strm397a { D16(a) D1(b) virtual void w(char *, int); };
struct Sv397a {
    void *vt; char *b, *e, *c; int x;
    void FUN_00407fa0(const char *, const char *, Strm397a **);
    int FUN_00408480(const char *);
    void FUN_00408a70(char *, int, void *);
};
struct C397a { D16(a) D16(b) D16(c) D4(d) D1(e) D1(f) D1(g) virtual void v55(void *); D16(h) D1(i) virtual int *v73(); };
struct Bq397a { D4(a) D1(b) virtual C397a *v5(); };
struct Aq397a { D4(a) D4(b) D1(c) virtual Bq397a *v9(int); };
struct Sub397a { void FUN_0093878e(Strm397a *); };
void FUN_0090cf63(void *);
void *FUN_0090cf54(int);
void FUN_0090f574(Sv397a *, const char *, int);
struct T397c {
    D4(a) D4(b) D1(c) virtual Aq397a *v9();
    Sub397a sub;
    bool F(Strm397a *out);
};
#pragma code_seg(".text$0067E3E0")
struct Str397 { char *b, *e, *c; void FUN_00407fa0(const char *, const char *, Strm397a **); void FUN_00408a70(char *, char *, void *); };
bool T397c::F(Strm397a *out)
{
    Sv397a a;
    a.b = 0;
    a.e = 0;
    a.c = 0;
    ((Str397 *)&a.b)->FUN_00407fa0(" Exemplar Cohort ", "", &out);
    Strm397a *s = out;
    a.vt = (void *)0xa80810;
    a.x = 0;
    sub.FUN_0093878e(s);
    s->w(a.b, a.e - a.b);
    Bq397a *bq = v9()->v9(0x10);
    if (bq != 0)
    {
        int *p = bq->v5()->v73();
        if (*p != 0)
        {
            Sv397a t;
            t.FUN_00408480("(Unknown)");
            ((Str397 *)&a.b)->FUN_00408a70(t.b, t.e, &out);
            if (t.b != 0)
            {
                FUN_0090cf63(t.b);
            }
        }
        else
        {
            Sv397a t;
            t.FUN_00408480("(Other)");
            char *tb = t.b;
            ((Str397 *)&a.b)->FUN_00408a70(tb, t.e, &out);
            if (tb != 0)
            {
                FUN_0090cf63(tb);
            }
        }
        s->w(a.b, a.e - a.b);
    }
    bq = v9()->v9(0x20);
    if (bq != 0)
    {
        bq->v5()->v55(&a);
        Sv397a z;
        z.b = 0;
        z.e = 0;
        z.c = 0;
        char *m = (char *)FUN_0090cf54(8);
        z.b = m;
        z.e = m;
        z.c = m + 8;
        *m = 0;
        z.vt = (void *)0xa80810;
        z.x = 0;
        FUN_0090f574(&z, " '%s'", (int)a.b);
        s->w(z.b, z.e - z.b);
        z.vt = (void *)0xa80810;
        if (z.b)
        {
            FUN_0090cf63(z.b);
        }
    }
    a.vt = (void *)0xa80810;
    if (a.b != 0)
    {
        FUN_0090cf63(a.b);
    }
    return true;
}
#pragma code_seg()





//@@block 0067E5B0
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct Strm397b { D16(a) D1(b) virtual void w(char *, int); };
struct In397b {
    char *b, *e, *c;
    void FUN_00407fa0(const char *, const char *, Strm397b **);
    void FUN_00408a70(char *, char *, Strm397b **);
};
struct Sv397b {
    void *vt; char *b, *e, *c; int x;
    void FUN_00408480(const char *);
};
struct Sa397b { void *vt; In397b in; int x; };
struct C397b { D16(a) D16(b) D16(c) D4(d) D1(e) D1(f) D1(g) virtual void v55(Sa397b *); D16(h) D1(i) virtual int *v73(); };
struct Bq397b { D4(a) D1(b) virtual C397b *v5(); };
struct Aq397b { D4(a) D4(b) D1(c) virtual Bq397b *v9(int); };
struct Sub397b { void FUN_0093878e(Strm397b *); };
void FUN_0090cf63(void *);
void *FUN_0090cf54(int);
void FUN_0090f574(Sv397b *, const char *, char *);
struct T397d {
    D4(a) D1(b) D1(c) D1(d) virtual Aq397b *v7();
    Sub397b sub;
    bool F(Strm397b *out);
};
#pragma code_seg(".text$0067E5B0")
bool T397d::F(Strm397b *out)
{
    Sa397b a;
    a.in.b = 0; a.in.e = 0; a.in.c = 0;
    a.in.FUN_00407fa0(" Exemplar ", "", &out);
    Strm397b *s = out;
    a.vt = (void *)0xa80810;
    a.x = 0;
    sub.FUN_0093878e(s);
    s->w(a.in.b, a.in.e - a.in.b);
    Bq397b *bq = v7()->v9(0x10);
    if (bq)
    {
        int *p = bq->v5()->v73();
        if (*p != 0)
        {
            Sv397b t;
            t.FUN_00408480("(Unknown)");
            a.in.FUN_00408a70(t.b, t.e, &out);
            if (t.b)
                FUN_0090cf63(t.b);
        }
        else
        {
            Sv397b t;
            t.FUN_00408480("(Other)");
            char *tb = t.b;
            a.in.FUN_00408a70(tb, t.e, &out);
            if (tb)
                FUN_0090cf63(tb);
        }
        s->w(a.in.b, a.in.e - a.in.b);
    }
    bq = v7()->v9(0x20);
    if (bq)
    {
        bq->v5()->v55(&a);
        Sv397b z;
        z.b = 0; z.e = 0; z.c = 0;
        char *m = (char *)FUN_0090cf54(8);
        z.b = m;
        z.e = m;
        z.c = m + 8;
        *m = 0;
        z.vt = (void *)0xa80810;
        z.x = 0;
        FUN_0090f574(&z, " '%s'", a.in.b);
        s->w(z.b, z.e - z.b);
        z.vt = (void *)0xa80810;
        if (z.b)
            FUN_0090cf63(z.b);
    }
    a.vt = (void *)0xa80810;
    if (a.in.b)
        FUN_0090cf63(a.in.b);
    return true;
}
#pragma code_seg()





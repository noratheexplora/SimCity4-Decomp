//@@block 005E77F0
int __cdecl FUN_00a04487(const char *a, const char *b);
struct Ob { virtual void a0(); virtual void a1(); virtual void a2(); virtual void S3(int); virtual void S4(int); virtual bool S5(); };
struct Nm { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual const char *Str(); };
struct Nd {
    int c; Nd *parent, *left, *right;
    char pad[0x24 - 0x10];
    Ob *obj; int p28; Nm nm;
};
struct Tr {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();
    virtual Ob *Mk(Nm *a, Nm *b);
    int p4; Nd *head;
    void F(Nm *k, int p, bool flag);
};
__forceinline Nd *NdNext(Nd *x)
{
    if (x->right != 0)
    {
        x = x->right;
        while (x->left != 0)
        {
            x = x->left;
        }
    }
    else
    {
        Nd *y = x->parent;
        while (x == y->right)
        {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
        {
            x = y;
        }
    }
    return x;
}
#pragma code_seg(".text$005E77F0")
void Tr::F(Nm *k, int p, bool flag)
{
    // KEEP-WORSE
    Nd *h;
    h = head;
    bool found = false;
    Nd *n = h->left;
    if (n != h)
    {
        do
        {
            Ob *o = n->obj;
            if (o)
            {
                if (FUN_00a04487((n->nm.Str()), (k->Str())) == 0)
                {
                    found = true;
                    if (o->S5())
                    {
                        o->S4(p);
                    }
                    else
                    {
                        o->S3(p);
                    }
                }
            }
            n = NdNext(n);
        }
        while (n != h);
        if (found)
        {
            return;
        }
    }
    if (flag)
    {
        Ob *o = Mk(k, k);
        if (o)
        {
            o->S3(p);
        }
    }
}
#pragma code_seg()

















//@@block 00684480
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl FUN_005e55e0(int);
struct Key { int a, b, c; char eq(Key*); };
struct Var { int v; int* d; int p[3]; void ctor(); void dtor(); void Ref(int, int); };
struct Rect { int a, b, c, d; };
struct Tbl { V1 V1 virtual void s2(); V16 V16 V4 V1 V1 V1 virtual void s42(int*, int*); V4 V1 V1 V1 virtual char s50(Rect*); };
struct Ctl { virtual char q(int, Tbl**); };
struct Tab { V4 V1 V1 virtual void s6(int, Key*); virtual void s7(int, Key*); V4 V1 V1 virtual unsigned s14(); };
struct S4 { V1 V1 V1 virtual void s3(int); virtual void s4(int); };
struct W8 { V4 V1 virtual void s5(); V16 V16 V16 V1 virtual void s55(int, int, int, int); virtual void s56(int, int); };
struct Pick { V1 virtual void s1(); V4 virtual void s6(Var*); virtual void s7(Var*); S4 s4; W8 w8; };
struct PickM { Pick* ctor(); };
struct Win { V16 V16 V4 V4 V1 virtual int w(); virtual int h(); };
struct Par { V1 V1 V1 virtual Win* s3(); V16 V16 V4 V1 virtual int s41(W8*); };
struct View { V4 V1 V1 virtual Par* s6(); V16 V4 V4 V1 V1 V1 virtual Ctl* s34(int); };
struct Self {
    V4 V4 V4 V1 virtual void s13(int);
    int p4; View v8; char pc[0xf8]; Tab* tab;
    void save(int);
    void edit();
};
#pragma code_seg(".text$00684480")
void Self::edit()
{
    View* view = &v8;
    Ctl* c = view->s34(0x3a0f0f21);
    int w = -1;
    int row = -1;
    int col = -1;
    char changed = 0;
    if (!c)
        return;
    Tbl* t;
    if (c->q(0xdaa6b9be, &t)) {
        t->s42(&col, &row);
        Rect rc;
        if (t->s50(&rc))
            w = rc.d - rc.b + 1;
        else
            w = 0;
        t->s2();
    }
    if (row < 0)
        return;
    if (w <= 0)
        return;
    if ((unsigned)row >= tab->s14())
        return;
    Key key;
    key.a = 0;
    key.b = 0;
    key.c = 0;
    tab->s6(row, &key);
    Var v1;
    v1.ctor();
    void* m = FUN_005e55e0(0x12c);
    Pick* p;
    if (m)
        p = ((PickM*)m)->ctor();
    else
        p = 0;
    p->s1();
    char ok;
    {
        Var v2;
        v2.ctor();
        v2.Ref(0, 3);
        v2.d[0] = key.b;
        v2.d[1] = key.a;
        v2.d[2] = key.c;
        p->s6(&v2);
        S4* s4 = &p->s4;
        s4->s4(1);
        s4->s3(1);
        W8* w8 = &p->w8;
        w8->s55(0, 0, 0x23f, 0x1db);
        Win* a = view->s6()->s3();
        Win* b = view->s6()->s3();
        w8->s56((b->w() - 0x23f) / 2, (a->h() - 0x1db) / 2);
        ok = view->s6()->s41(w8) != 0;
        p->s7(&v1);
        w8->s5();
        v2.dtor();
    }
    if (!ok) {
        Key k2;
        k2.a = 0;
        k2.b = 0;
        k2.c = 0;
        int* d = v1.d;
        k2.b = d[0];
        k2.a = d[1];
        k2.c = d[2];
        if (!k2.eq(&key))
            changed = 1;
        tab->s7(row, &k2);
    }
    v1.dtor();
    if (changed) {
        save(1);
        s13(1);
    }
}
#pragma code_seg()

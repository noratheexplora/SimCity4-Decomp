//@@block 00580070
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IRef { V1 virtual void addref(); };
struct IDis {
    V4 V1 V1 V1 virtual IRef **get(unsigned id);
    virtual void reg(void *o);
    V4 virtual void place(void *o, int a, int b, int c, int d, int e);
};
struct ICity {
    V64 V4 V4 virtual IDis *f72();
    V4 V4 V1 V1 V1 virtual IRef *f84();
    virtual IRef *f85();
    V1 V1 V1 virtual float xs();
    virtual float zs();
    V4 virtual void cell(float x, float z, int *a, int *b);
};
struct ICcc { V4 V1 virtual void reg(void *o, unsigned id); };
struct ISub { V4 V4 virtual void set(int v); };
extern ICity *g_b43cec;
extern ICcc *g_b43ccc;
char F57ffe0(void *o);
void F57f9f0();
ICcc *F602600();
struct Volc {
    char _0[0x10];
    int x, z;
    char _18[8];
    char f20;
    char _21[7];
    IRef *r28;
    IRef *r2c;
    IRef *r30;
    char _34[4];
    float fx, fz;
    char _40[4];
    char f44;
    char _45[11];
    int f50;
    char Init();
};
#pragma code_seg(".text$00580070")
char Volc::Init()
{
    f20 = 1;
    F57ffe0(this);
    ICity *c = g_b43cec;
    r2c = c->f84();
    if (r2c)
    {
        r2c->addref();
    }
    IDis *d = c->f72();
    IRef **g = d->get(0xc4c90997);
    if (g)
    {
        r28 = (IRef *)((char *)g - 8);
        r28->addref();
    }
    r30 = c->f85();
    if (r30)
    {
        r30->addref();
    }
    if (g_b43ccc)
    {
        g_b43ccc->reg((char *)this + 8, 0xca493c1d);
    }
    int v = x;
    if (v < 0)
    {
        x = 0;
    }
    else
    {
        float f = (float)v;
        if (f > c->xs() - 1.0f)
        {
            x = (int)(c->xs() - 1.0f);
        }
    }
    v = z;
    if (v < 0)
    {
        z = 0;
    }
    else
    {
        float f = (float)v;
        if (f > c->zs() - 1.0f)
        {
            z = (int)(c->zs() - 1.0f);
        }
    }
    F57f9f0();
    f50 = 0;
    ICcc *a = F602600();
    if (a)
    {
        a->reg((char *)this + 8, 0xc0);
    }
    fx = (float)x;
    fz = (float)z;
    ((ISub *)((char *)this + 4))->set(1);
    int cz, cx;
    c->cell(fx, fz, &cx, &cz);
    d->place(this, cx, cz, 0, 0, 0);
    d->reg(this);
    f44 = 1;
    return 1;
}
#pragma code_seg()

#define D1(n) virtual void z##n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
#define D16(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct O2 {
    D4(a) D4(b)
    virtual void slot8(float *);
};
struct O1 {
    D16(a) D16(b) D16(c)
    virtual O2 *slot48();
};
struct It { O1 *o; char pad[0x54 - 4]; It *next; };
struct Sp {
    D4(a) D4(b) D4(c) D1(d) D1(e)
    virtual It *slot14(float, float);
};
extern float g_b217f0;
struct SH {
    Sp *vt;
    char pad[0x10 - 4];
    char on;
    It *F(float a, float b, float lo, float hi);
};
#pragma code_seg(".text$004AFA10")
It *SH::F(float a, float b, float lo, float hi)
{
    if (!on)
    {
        return 0;
    }
    float v[3];
    v[0] = g_b217f0;
    v[1] = g_b217f0;
    v[2] = g_b217f0;
    It *p = ((Sp *)this)->slot14(a, b);
    while (p)
    {
        O2 *q = p->o->slot48();
        q->slot8(v);
        if (v[1] >= lo)
        {
            if (v[1] <= hi)
            {
                break;
            }
        }
        p = p->next;
    }
    return p;
}
#pragma code_seg()

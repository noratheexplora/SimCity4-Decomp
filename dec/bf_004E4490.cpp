//@@block 004E4490
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1 V1
struct Q4490 { virtual char qi(unsigned, Q4490 **); V1 virtual void rel(); V4 V1 V1 V1 virtual int get(); };
struct V4490 { float f; float l; float e; };
struct T4490 {
    int type; int a4; short a8; char aa; int ac; int a10; int a14; char a18; int a1c;
    V4490 v; int a2c; int a30; int a34; int a38; int a3c;
    T4490() { type = 0; a4 = 0; a8 = 0; aa = 0; ac = 0; a10 = 0; a14 = 0; a18 = 0; a1c = 0; a30 = 0; a34 = 0; a38 = 0; a3c = 0; v.e = 0; v.l = 0; v.f = 0; }
    void fill(int);
    void dtor(); };
struct S4490 { int pad; Q4490 *cur; char flag; char F(Q4490 *o); };
#pragma code_seg(".text$004E4490")
char S4490::F(Q4490 *o)
{
    if (o == cur)
    {
        return flag;
    }
    Q4490 *r = 0;
    {
        Q4490 ** a_70 = &r;
        if (!o->qi(0x87dda3a9, a_70))
        {
            cur = o;
            flag = 0;
            if (r)
            {
                r->rel();
            }
            return 0;
        }
    }
    {
        Q4490 *p = r;
        T4490 t;
        t.fill(p->get());
        if (t.type != 8)
        {
            cur = o;
            flag = 0;
            t.dtor();
            if (r)
            {
                r->rel();
            }
            return 0;
        }
        cur = o;
        flag = 1;
        t.dtor();
    }
    if (r)
    {
        r->rel();
    }
    return 1;
}
#pragma code_seg()



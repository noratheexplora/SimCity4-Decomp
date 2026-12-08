//@@block 004FC440
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Alloc830 { V1 V1 V1 virtual void *s3(unsigned); virtual void s4(void *); };
struct Com830 { V4 V1 virtual void s5(unsigned, unsigned, Alloc830 **); };
Com830 *FUN_008793ec();
struct ARef830 { Alloc830 *p; short FUN_00411870(); };
extern Alloc830 *DAT_00b207e4;
__forceinline Alloc830 *GetAlloc830()
{
    if (!DAT_00b207e4) {
        ARef830 t;
        t.p = 0;
        Com830 *c = FUN_008793ec();
        if (c)
            c->s5(0x3ae4bea3, 0x3ae4beab, &t.p);
        DAT_00b207e4 = t.p;
        t.FUN_00411870();
    }
    return DAT_00b207e4;
}
struct LNode830 { LNode830 *next, *prev; int val; };
struct List830 { LNode830 *head; long FUN_00413fe0(); };
__forceinline LNode830 *find830(LNode830 *f, LNode830 *l, int key)
{
    for (; f != l; f = f->next)
        if (f->val == key)
            break;
    return f;
}
struct Vec830 { float x, y, z; };
struct Key830 { int a; int id; };
struct R830 { int v; R830(); R830(const R830 &); };
struct D98_830 { V16 V4 V1 V1 virtual bool s22(int); V1 V1 virtual R830 s25(int); };
struct D78_830 { V4 V1 V1 V1 virtual bool s7(int); V1 V1 virtual R830 s10(int); };
struct Bld830 {
    V4 V4 V1 V1 virtual void s10(Vec830 *);
    V16 V16 V4 V4 V1 virtual void s52(int, int, float, int, int, int, int);
    char pad[0x1e0];
    int f1e4;
};
struct Obj830 { V16 V16 V16 V1 virtual void s49(List830 *); };
struct D08_830 { V4 V4 V4 V1 V1 virtual Obj830 *s14(int); };
struct LS830 { V16 V16 V16 virtual void s48(List830 *); };
struct CF4_830 { V4 V4 V1 V1 V1 virtual bool s11(float, float); V1 virtual float s13(float, float); V4 V4 V4 V1 V1 V1 virtual float s29(); };
extern D98_830 *DAT_00b43d98;
extern D78_830 *DAT_00b43d78;
extern D08_830 *DAT_00b43d08;
extern LS830 *DAT_00b43d0c;
extern CF4_830 *DAT_00b43cf4;
extern float DAT_00b21af8;
extern int DAT_00b098dc;
struct TN2_830 { int c; TN2_830 *p, *l, *r; int key; Bld830 *val; };
struct MapIt830 { TN2_830 *n; int FUN_005d17c0(); };
struct Dev830 {
    V16 V1 V1 V1 virtual bool s19(int, Vec830 *);
    char pad[0xa88 - 4];
    TN2_830 *fa88;
    Bld830 *FUN_004fc440(int, Key830 *k, int a3, int, int, int, int);
};
#pragma code_seg(".text$004FC440")
Bld830 *Dev830::FUN_004fc440(int, Key830 *k, int a3, int, int, int, int)
{
    long val = DAT_00b098dc;
    Bld830 *found = 0;
    bool isX = false;
    if (k->a == 0)
    {
        unsigned id = k->id;
        if (id != 0)
        {
            D98_830 *d98 = DAT_00b43d98;
            if (d98->s22(id))
            {
                isX = true;
                val = d98->s25(id).v;
            }
            else
            {
                D78_830 *d78 = DAT_00b43d78;
                if (d78->s7(id))
                    val = d78->s10(id).v;
            }
            Obj830 *o = DAT_00b43d08->s14(id);
            if (o != 0)
            {
                {
                    List830 l;
                    l.head = 0;
                    LNode830 *h = (LNode830 *)GetAlloc830()->s3(0xc);
                    h->next = h;
                    h->prev = h;
                    l.head = h;
                    o->s49(&l);
                    TN2_830 *hdr = fa88;
                    {
                    MapIt830 it;
                    it.n = hdr->l;
                    if (it.n != hdr)
                    {
                        LNode830 *le = l.head;
                        LNode830 *lb = le->next;
                        do
                        {
                            unsigned key = it.n->key;
                            Bld830 *v = it.n->val;
                            if (find830(lb, le, key) != le)
                            {
                                found = v;
                                break;
                            }
                            it.FUN_005d17c0();
                        }
                        while (it.n != hdr);
                    }
                    }
                    DAT_00b43d0c->s48(&l);
                    l.FUN_00413fe0();
                }
                if (found != 0)
                {
                    {
                    Vec830 p;
                    p.x = DAT_00b21af8;
                    p.y = DAT_00b21af8;
                    p.z = DAT_00b21af8;
                    if (!s19(a3, &p))
                        return 0;
                    CF4_830 *cf = DAT_00b43cf4;
                    float ht;
                    if (cf->s11(p.x, p.z))
                        ht = cf->s13(p.x, p.z);
                    else
                        ht = cf->s29();
                    p.y = ht + 200.0f;
                    found->s10(&p);
                    }
                    found->f1e4 = val;
                    if (isX)
                    {
                        found->s52(0x35, 0, 10000.0f, 0, 0, 0, 0);
                        found->s52(0x33, 0, -1.0f, 0, 0, 0, 0);
                        return found;
                    }
                    found->s52(0x39, 0, -1.0f, 0, 0, 0, 0);
                }
            }
        }
    }
    return found;
}
#pragma code_seg()
// submitted: wave10-d; model claude-opus-5-5
// improves: 004FC440

//@@block 006F6610
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct O22 { V16 V4 V1 V1 V1 virtual void s22(int); };
struct Occ { V1 virtual void s1(); V4 virtual int s6(int); virtual int s7(); };
struct Mgr { V16 V4 V4 V4 virtual O22* s28(int); V16 V1 V1 V1 V1 virtual char s51(int, void*); };
struct Grid {
    V16 virtual float s16(); V1 V1 virtual void s19(float, float, int*, int*);
    V4 virtual int s24();
};
struct Obj { V4 V4 V4   V4 V1 virtual int s24(int); };
struct Sub4 { V4 V1 V1 V1 virtual void s7(Occ*, int, unsigned*, unsigned*); };
struct N { N* next; N* prev; Occ* val; };
struct NList { N* head; N* FUN_00413dd0(int, int); };
struct VB {
    unsigned* p; int off; unsigned* fp; int foff; unsigned* eos;
    void FUN_00478140(unsigned, int);  };
struct X34 { float a; float b; float c; int p[1];  };
struct X4c { int a; int p[27]; int z; };
void __cdecl FUN_0090cf63(void*);
struct PS {
    V4 V4 V1 V1 virtual void s10(Occ*, int); V1 V1 V1 virtual char s14(Occ*, void*); virtual void s15(Occ*, unsigned);
    int sub4;
    char p8[0x65];
    Mgr* mgr6c; char p70[10]; Grid* grid78; Obj* obj7c;
    NList list80; char p84[0x22]; unsigned count; int fa8;
    void FUN_006f5c30();
    void FUN_006f5eb0(int, unsigned*, int, int);
    void Add(Occ*);
};
#pragma code_seg(".text$006F6610")
void PS::Add(Occ* occ)
{
    X34 x34;
    VB vb;
    unsigned n;
    N* it;
    unsigned cnt;
    unsigned start;
    {
        int o1c;
        int o18;
        {
            X4c x4c;
            if (occ->s7() == 0x278128a0)
            {
                if (s14(occ, &x34))
                {
                    occ->s1();
                    N* pos = list80.head;
                    NList* l = &list80;
                    N* nd = l->FUN_00413dd0(1, 0);
                    Occ** vp = &nd->val;
                    if (vp != 0)
                    {
                        *vp = occ;
                    }
                    {
                        N* pv = pos->prev;
                        nd->prev = pv;
                        nd->next = pos;
                        pv->next = nd;
                    }
                    pos->prev = nd;
                    ((Sub4*)&sub4)->s7(occ, 0, 0, &n);
                    s10(occ, (1 << n) - 1);
                    vb.p = 0;
                    vb.off = 0;
                    vb.fp = 0;
                    vb.foff = 0;
                    vb.FUN_00478140(count, 0);
                    for (it = l->head->next; it != list80.head; it = it->next)
                    {
                        if (it->val != occ)
                        {
                            ((Sub4*)&sub4)->s7(it->val, 0, &start, &cnt);
                            for (unsigned i = 0; i < cnt; i++)
                            {
                                int oo = vb.off;
                                unsigned* pp = vb.p;
                                int b = oo + (int)i + (int)start;
                                unsigned* w = pp + b / 32;
                                b %= 32;
                                if (b < 0)
                                {
                                    w--;
                                    b += 32;
                                }
                                {
                                    unsigned q = *w;
                                    q |= 1 << b;
                                    *w = q;
                                }
                            }
                        }
                    }
                    vb.eos = 0;
                    unsigned slot = 1;
                    while (slot < count)
                    {
                        unsigned j;
                        slot += j + 1;
                        for (j = 0; j < n; j++)
                        {
                            int oo = vb.off;
                            unsigned* pp = vb.p;
                            int b = oo + (int)j + (int)slot;
                            unsigned* w = pp + b / 32;
                            b %= 32;
                            if (!(!(b < 0)))
                            {
                                b += 32;
                                w--;
                            }
                            if (*w & (1 << b))
                            {
                                break;
                            }
                        }
                        if (j >= n)
                        {
                            break;
                            continue;
                        }
                    }
                    s15(occ, slot);
                    slot += n;
                    unsigned slot_ip12 = slot;
                    unsigned* c = &count;
                    *c = *((*c < slot_ip12) ? &slot_ip12 : c);
                    x4c.z = 0;
                    void* a_43 = &x4c;
                    if (mgr6c->s51(occ->s6(fa8), a_43))
                    {
                        O22* o = mgr6c->s28(x4c.a);
                        if (o != 0)
                        {
                            o->s22(occ->s6(fa8));
                        }
                    }
                    grid78->s19(x34.a, x34.b, &o18, &o1c);
                    {
                        FUN_006f5c30();
                        FUN_006f5eb0(o1c, vb.p, ((int)(grid78->s16() * x34.c)), obj7c->s24(grid78->s24()));
                    }
                    if (vb.p != 0)
                    {
                        FUN_0090cf63(vb.p);
                    }
                }
            }
        }
    }
}
#pragma code_seg()

//@@block 0069DAA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IBld_0069DAA0 { V1 V1 virtual void Release(); V1 V1 V1 virtual uint s6(); V4 V4 V4 V1 V1 V1 virtual char s22(uint); };
struct IOcc_0069DAA0 { V1 V1 virtual void s2(); virtual IBld_0069DAA0 *s3(); virtual uint s4(); };
struct Rec_0069DAA0 { int a; int b, c, d; __int64 amt; int v18; int v1c; };
struct IY_0069DAA0 { V4 V4 V4 V1 V1 virtual __int64 s14(); virtual void s15(__int64); };
struct IX_0069DAA0 { V16 V1 V1 V1 virtual void s19(uint); virtual IY_0069DAA0 *s20(uint); };
struct IG_0069DAA0 {
    V16 V1 V1 V1 V1 V4 V4 virtual IX_0069DAA0 *s28(int);
    V16 V4 V1 V1 virtual char s51(uint, uint, Rec_0069DAA0 *);
    V4 virtual void s56(uint, int);
};
extern IG_0069DAA0 *DAT_00b43d64_0069DAA0;
struct LNode_0069DAA0 { LNode_0069DAA0 *next; LNode_0069DAA0 *prev; IBld_0069DAA0 *val; };
struct It { LNode_0069DAA0 *n; It() {} It(const It &o) : n(o.n) {} };
struct List_0069DAA0 { LNode_0069DAA0 *head; It *FUN_00413f70(It *ret, It pos);
    It begin() const { It i; i.n = head->next; return i; }
    It end() const { It i; i.n = head; return i; } };
inline It Find69D_0069DAA0(It f, It l, IBld_0069DAA0 *const &v) { while (f.n != l.n && f.n->val != v) f.n = f.n->next; return f; }
struct Sim_0069DAA0 {
    char p[0x40]; List_0069DAA0 a40; List_0069DAA0 b44;
    void Removed(IOcc_0069DAA0 *occ);
};
#pragma code_seg(".text$0069DAA0")
void Sim_0069DAA0::Removed(IOcc_0069DAA0 *occ)
{
    uint id = occ->s3()->s6();
    IG_0069DAA0 *g = DAT_00b43d64_0069DAA0;
    Rec_0069DAA0 r;
    LNode_0069DAA0 *n;
    IX_0069DAA0 *x;
    r.v1c = 0;
    if (g->s51(id, 0xaa59670c, &r))
    {
        g->s56(id, r.v18);
        IBld_0069DAA0 *b = occ->s3();
        LNode_0069DAA0 *h = b44.head;
        for (LNode_0069DAA0 *n = h->next; n != h; n = n->next)
        {
            IBld_0069DAA0 * c_443 = n->val;
            if (c_443 == b)
            {
                c_443->Release();
                It t;
                It p;
                p.n = n;
                b44.FUN_00413f70(&t, p);
                break;
            }
        }
    }
    if (g->s51(id, 0x4a5a495e, &r))
    {
        x = g->s28(r.a);
        if (x)
        {
            uint k = occ->s4();
            IY_0069DAA0 *y = x->s20(k);
            if (y != 0)
            {
                y->s15(y->s14() - r.amt);
                if (y->s14() < 1)
                {
                    x->s19(k);
                }
            }
        }
    }
    if (occ->s3()->s22(0x1917))
    {
        IBld_0069DAA0 *b = occ->s3();
        It it = Find69D_0069DAA0(a40.begin(), a40.end(), b);
        if (it.n != a40.end().n)
        {
            It t;
            {
                a40.FUN_00413f70(&t, it);
            }
            occ->s2();
        }
    }
}
#pragma code_seg()

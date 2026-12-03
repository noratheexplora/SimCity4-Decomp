//@@block 0070A3D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj24 { V4 V4 V1 V1 V1 virtual unsigned char f2c(); };
struct Lot {
    V4 V4 V1 virtual Obj24* f24();
    V4 V4 V1 V1 V1 virtual void f54(int*, int*); virtual void f58(char*, char*); virtual int f5c();
    V4 V1 V1 V1 virtual int f7c();
    V1 virtual int f84();
    V4 V1 V1 V1 virtual int fa4();
    V4 virtual int fb8(int);
    V1 V1 V1 virtual short fc8(int, int);
    V1 virtual short fd0(int, int);
};
struct Sim {
    V4 V1 virtual int f14(); virtual int f18(); V1 virtual int f20();
    V4 V4 V4 virtual unsigned char f54(); virtual unsigned char f58();
};
struct Bld { V16 V1 V1 V1 virtual unsigned char f4c(); virtual unsigned char f50(); };
struct IPair { int a; int b; };
struct City {
    V16 V16 V1 virtual Bld* f84(int, int);
    V4 V1 virtual IPair* f9c(int);
    V4 V4 V4 V1 V1 virtual char fd8(); virtual char fdc(); virtual char fe0();
};
struct Chk8 { V4 V1 V1 V1 virtual unsigned char f1c(int, int); };
struct Chk16 { V4 V1 V1 V1 virtual short f1c(int, int); };
struct Sys34 { V16 V16 V1 V1 V1 virtual Chk8* f8c(); };
struct Sys30 { V4 V4 V1 V1 V1 virtual char f2c(int, int); };
struct Mgr78 { V4 V1 virtual Chk8* f14(); };
struct Mgr60 { V4 V4 V4 V1 V1 virtual Chk16* f38(); };
struct Sys28 { V4 V4 virtual void f20(Lot*, int); virtual void f24(Lot*, int); };
struct Cnt { int a0; int a4; char p8[0x34]; int a3c; char p40[0x1c]; int a5c; int a60; int a64; int a68; int a6c; };
struct Stats { char p0[0xc]; Cnt* c; };
struct Cand { int a0; Lot* lot; int x; int z; int v10; char b14; char b15; char p16[0x12]; int a28; };
struct PVec { Cand** b; Cand** e; Cand** c; int FUN_0051ca60(Cand**, Cand**, char*, int, int); };
struct Node { int c0; Node* parent; Node* left; Node* right; Lot* val; };
extern "C" int FUN_006b3890(int);
Cand* FUN_00707d90();
void FUN_00709520(Cand**, Cand**, void*);
void FUN_00707370(PVec*);
extern char FUN_00704770;
extern PVec DAT_00b4afcc;
extern Mgr78* DAT_00b43d78;
extern Mgr60* DAT_00b43d60;
struct Dev {
    char p0[0x1c]; City* city; char p20[8]; Sys28* a28; char p2c[4]; Sys30* a30; Sys34* a34;
    char p38[0xc]; float f44; float f48; char p4c[0x20]; char b6c; char p6d[0x13]; Sim* sim;
    char p84[0x34]; int b8; int bc; int c0; char pc4[8]; Node* head; char pd0[0x14]; PVec vec;
    char pf0[0x80]; Stats* st;
    int FUN_00707a60(Lot*, int);
    void FUN_007055b0(Cand*);
    void FUN_00705750();
    int FUN_0070a3d0();
};
#pragma code_seg(".text$0070A3D0")
int Dev::FUN_0070a3d0()
{
    int zt = sim->f14();
    int zd = sim->f18();
    int base = c0;
    int total = 0;
    int lim1 = (int)((float)(b8 - base) * f44);
    int lim2 = (int)((float)(bc - base) * f48);
    Node* it = head->left;
    int result = 1;
    if (it != head)
    {
        do
        {
            Node* n = it;
            Lot* lot = n->val;
            int state = lot->f84();
            int level = lot->fa4();
            int p = lot->fb8(0);
            int cap;
            if (p)
            {
                cap = city->f9c(p)->b;
            }
            else
            {
                cap = 0;
            }
            int want = sim->f20();
            if (state == 4 || (b6c && state == 3 && level < want && want <= cap))
            {
                if (FUN_006b3890(lot->f7c()) == zt)
                {
                    int r;
                    if (lot->fc8(sim->f18(), 1) == 0)
                    {
                        r = 0xf;
                        st->c->a3c++;
                    }
                    else
                    {
                        r = FUN_00707a60(lot, 0);
                        if (r == 0x1b || r == 0x12)
                        {
                            goto cand;
                        }
                    }
                    if (r > result)
                    {
                        result = r;
                    }
                    goto next;
                    cand:
                    {
                        Cand* c = FUN_00707d90();
                        c->a0 = 1;
                        c->lot = lot;
                        {
                            Cand* cr = c;
                            lot->f54(&c->x, &c->z);
                            lot->f58(&c->b14, &c->b15);
                            c->v10 = lot->f5c();
                            FUN_007055b0(c);
                            if (c->a28 == 0)
                            {
                                int v = (unsigned short)lot->fd0(zd, 1);
                                c->a28 = v;
                                if (v == 0 && state == 3)
                                {
                                    c->a28 = (unsigned short)lot->fc8(zd, 1);
                                }
                            }
                            char ok = c->a28 > 0;
                            if (ok && !city->fe0())
                            {
                                Obj24* o = lot->f24();
                                if (o)
                                {
                                    unsigned char cur = o->f2c();
                                    IPair* pr = city->f9c(lot->fb8(0));
                                    Bld* b = city->f84(pr->a, pr->b);
                                    int x = c->x;
                                    int z = c->z;
                                    if (cur > b->f4c() && !city->fdc())
                                    {
                                        if (a34->f8c()->f1c(x, z) < 2)
                                        {
                                            st->c->a68++;
                                            if (result < 0x1a)
                                            {
                                                result = 0x1a;
                                            }
                                            ok = 0;
                                        }
                                    }
                                    if (cur > b->f50() && !city->fd8())
                                    {
                                        if (!a30->f2c(x, z))
                                        {
                                            st->c->a64++;
                                            if (result < 0x19)
                                            {
                                                result = 0x19;
                                            }
                                            ok = 0;
                                        }
                                    }
                                    if (cur > sim->f54())
                                    {
                                        if (!DAT_00b43d78->f14()->f1c(x, z))
                                        {
                                            st->c->a5c++;
                                            if (result < 0x17)
                                            {
                                                result = 0x17;
                                            }
                                            ok = 0;
                                        }
                                    }
                                    if (cur > sim->f58())
                                    {
                                        if (!DAT_00b43d60->f38()->f1c(x, z))
                                        {
                                            st->c->a60++;
                                            if (result < 0x18)
                                            {
                                                result = 0x18;
                                            }
                                            goto reject;
                                        }
                                    }
                                }
                            }
                            if (ok)
                            {
                                PVec* v = &vec;
                                Cand** e = v->e;
                                if (e != v->c)
                                {
                                    if (e)
                                    {
                                        *e = c;
                                    }
                                    v->e++;
                                    total += c->a28;
                                }
                                else
                                {
                                    v->FUN_0051ca60(e, &cr, &ok, 1, 1);
                                    total += c->a28;
                                }
                            }
                            else
                            {
                                Cand* tmp;
                                reject:
                                Cand** e = DAT_00b4afcc.e;
                                tmp = c;
                                if (e != DAT_00b4afcc.c)
                                {
                                    if (e)
                                    {
                                        *e = c;
                                        e = DAT_00b4afcc.e;
                                    }
                                    DAT_00b4afcc.e = e + 1;
                                }
                                else
                                {
                                    DAT_00b4afcc.FUN_0051ca60(e, &tmp, &ok, 1, 1);
                                }
                            }
                        }
                    }
                    n = it;
                }
            }
            next:
            {
                Node* q = n;
                Node* r2 = n->right;
                if (r2)
                {
                    q = r2;
                    r2 = q->left;
                    if (r2)
                    {
                        do
                        {
                            q = r2;
                            r2 = q->left;
                        }
                        while (r2);
                    }
                }
                else
                {
                    Node* u = n->parent;
                    if (n == u->right)
                    {
                        do
                        {
                            q = u;
                            u = u->parent;
                        }
                        while (q == u->right);
                    }
                    if (q->right != u)
                    {
                        q = u;
                    }
                }
                it = q;
            }
        }
        while (it != head);
    }
    if (vec.b != vec.e)
    {
        if (total > lim1)
        {
            FUN_00705750();
            if (vec.b != vec.e)
            {
                FUN_00709520(vec.b, vec.e, &FUN_00704770);
            }
            Cand** i = vec.b;
            int sum = 0;
            if (i != vec.e)
            {
                do
                {
                    Cand* c = *i;
                    Lot* lot = c->lot;
                    if (lot->f84() == 3)
                    {
                        a28->f20(lot, 5);
                    }
                    a28->f24(lot, zd);
                    c0 += c->a28;
                    sum += c->a28;
                    if (sum > lim2)
                    {
                        break;
                    }
                    i++;
                }
                while (i != vec.e);
            }
            FUN_00707370(&vec);
            st->c->a6c++;
            return 0x1b;
        }
        FUN_00707370(&vec);
    }
    if (result == 1)
    {
        st->c->a4++;
    }
    return result;
}
#pragma code_seg()

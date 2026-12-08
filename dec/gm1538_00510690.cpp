//@@block 00510690
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct C3Var { int d[4]; void FUN_009166d4(); void FUN_00915014(void *, unsigned char); void FUN_00915eb5(); };
struct C3Prop { V4 V4 V4 V1 V1 virtual void f14(unsigned long, void *, int); };
struct C3Sub4 { V4 V1 V1 virtual C3Prop *f6(); };
struct C3Sub20 { V1 V1 V1 virtual void f3(int); };
struct C3Tmpl { unsigned long FUN_0051c3b0(); void *FUN_0051cd90(); };
struct C3TmplMgr { V4 V1 V1 virtual C3Tmpl *f6(unsigned long); };
struct C3Key { int a, b, x8; };
struct C3Desc {
    char p[0x10];
    C3Key key;
    char p1c[0x14];
    long x30;
    unsigned char b34;
    char p35[7];
    char x3c[0x28];
    unsigned char b64;
    char p65[3];
    unsigned long x68;
};
struct C3Auto {
    V16 V4 V4 V4 V1 V1 virtual void f30(unsigned long, int);
    V16 V16 V1 virtual void f64(unsigned char);
    char FUN_00510360(C3Key *);
};
struct C3Com { V1 V1 V1 virtual char f3(unsigned long, unsigned long, C3Auto **); };
C3Com *FUN_0090ddf1();
struct C3Lim { V16 V1 V1 V1 virtual char f19(unsigned long); V4 V1 V1 V1 virtual unsigned char f27(); virtual unsigned long f28(); };
struct C3Sim { V16 V16 V16 V1 virtual C3Lim *f49(); };
extern C3Sim *DAT_00b43cec;
extern float DAT_00b21c84;
struct C3Mgr {
    V16 V4 V4 V1 virtual C3Desc *f25(unsigned long, int, int, int);
    V4 V1 V1 V1 virtual void f33(float, float);
    V4 V4 V1 V1 virtual C3Desc *f44(C3Key *);
    V1 V1 virtual char f47(unsigned char);
    V16 V16 V4 V4 V4 V1 V1 V1 virtual void f95(C3Tmpl *);
    char p4[0x38];
    unsigned long x3c;
    char p40[8];
    unsigned long x48;
    unsigned char b4c;
    char p4d[0xa44 - 0x4d];
    unsigned long xa44;
    unsigned long xa48;
    char pa4c[0xa80 - 0xa4c];
    C3TmplMgr *xa80;
    C3Auto *FUN_00510690(unsigned long id, unsigned long flags, C3Key *key, C3Desc *desc, unsigned char pri);
};
#pragma code_seg(".text$00510690")
C3Auto *C3Mgr::FUN_00510690(unsigned long id, unsigned long flags, C3Key *key, C3Desc *desc, unsigned char pri)
{
    C3Auto *res;
    res = 0;
    if (pri < 0xff && DAT_00b43cec)
    {
        C3Lim *l = DAT_00b43cec->f49();
        if (l && l->f19(id))
        {
            C3Lim * c_158 = *(C3Lim * volatile*)&l;
            if (c_158->f28() < (c_158->f27()))
            {
                pri = 0xfe;
                goto L6FE;
            }
        }
    }
    unsigned char c_117 = b4c;
    if (pri != 0 || c_117)
    {
        L6FE:
        if (x48 > x3c && !f47(pri) && (signed char)flags >= 0 && pri < 0xff)
        {
            return 0;
        }
        C3Desc *d = desc;
        if (!d)
        {
            if (key->x8)
            {
                d = f44(key);
            }
            else
            {
                d = f25(id, 0, -1, -1);
            }
        }
        unsigned long tid = d ? d->x68 : id;
        C3Tmpl *t = xa80->f6(tid);
        unsigned long cls;
        if (!t)
        {
            unsigned long c_73 = xa44;
            t = xa80->f6(c_73);
        }
        if (!t)
        {
            cls = xa48;
        }
        FUN_0090ddf1()->f3(cls, 0xa9b40f05, &res);
        if ((cls = t->FUN_0051c3b0()) == 0)
        {
            cls = xa48;
        }
        if (!res)
        {
            return res;
        }
        C3Auto * c_194 = *(C3Auto * volatile*)&res;
        C3Auto *r = c_194;
        r->f30(flags, 1);
        if (key->x8)
        {
            r->FUN_00510360(key);
        }
        else
        {
            if (d)
            {
                r->FUN_00510360(&d->key);
            }
        }
        if (d)
        {
            C3Auto * c_195 = r;
            C3Prop *pr = ((C3Sub4 *)((char *)c_195 + 4))->f6();
            ((C3Sub20 *)((char *)c_195 + 0x20))->f3(d->x30);
            C3Var v;
            v.FUN_009166d4();
            v.FUN_00915014(d->x3c, d->b64);
            pr->f14(0xaa1dd396, &v, 0);
            if (d->b34)
            {
                c_195->f30(0x100000, 1);
            }
            v.FUN_00915eb5();
        }
        else
        {
            if (t)
            {
                void *g = t->FUN_0051cd90();
                ((C3Sub4 *)((char *)r + 4))->f6()->f14(0xaa1dd396, g, 0);
            }
        }
        r->f64(pri);
        f33(0, 0);
        return res;
        f33(1.0f, DAT_00b21c84);
        f95(t);
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()





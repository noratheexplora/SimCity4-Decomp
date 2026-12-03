struct G154_L_00682290 { int a, b, c; };
struct G154_Svc_00682290 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();  virtual bool Has(G154_L_00682290 *l); };
extern G154_Svc_00682290 *DAT_00b43ca8;
struct G154_Cls_00682290 {
    char pad[0xec];
    int fa, fb;
    unsigned fc;
    int F(int id);
};
#pragma code_seg(".text$00682290")
int G154_Cls_00682290::F(int id)
{
    G154_L_00682290 l;
    l.a = fa;
    l.b = fb;
    G154_Svc_00682290 *s = DAT_00b43ca8;
    int dir = (unsigned)id < fc ? -1 : 1;
    if (id < 1) id = 0x7fff;
    else if (id > 0x7fff) id = 1;
    l.c = id;
    while (s->Has(&l)) {
        id += dir;
        if (id <= 0) id = 0x7fff;
        else if (id > 0x7fff) id = 0;
        l.c = id;
    }
    return l.c;
}
#pragma code_seg()

#define D1(p) virtual void p();
#define D2(p) D1(p##a) D1(p##b)
#define D4(p) D2(p##a) D2(p##b)
#define D8(p) D4(p##a) D4(p##b)
struct Tm388p_0076B750 { virtual void v0(); virtual void v1(); virtual void Release(); D4(a) virtual void v7(int z); };
struct X388p_0076B750 { virtual bool QI(unsigned id, Tm388p_0076B750 **out); virtual void a1(); virtual void Release(); };
struct X2388p_0076B750 : X388p_0076B750 { D4(a) D4(b) D4(c) D1(d) virtual void S16(void *p); };
struct G388p_0076B750 { D4(a) D2(b) virtual void Rem(void *p, unsigned id); };
extern G388p_0076B750 *DAT_00b43ccc;
struct W388p_0076B750 {
    char pad[0xc]; char init; char pad2[0x18 - 0xd];
    X388p_0076B750 *p18; X388p_0076B750 *p1c; X2388p_0076B750 *p20; X388p_0076B750 *p24;
    bool F();
};
#pragma code_seg(".text$0076B750")
bool W388p_0076B750::F()
{
    if (init) {
        init = 0;
        DAT_00b43ccc->Rem(this, 0x66956816);
        if (p20) p20->S16(p24);
        if (p24) {
            X388p_0076B750 *t = p24;
            p24 = 0;
            t->Release();
        }
        Tm388p_0076B750 *tm;
        if (p18->QI(0x5386d516, &tm)) {
            tm->v7(0);
            tm->Release();
        }
        if (p1c->QI(0x5386d516, &tm)) {
            tm->v7(0);
            tm->Release();
        }
        if (p20->QI(0x5386d516, &tm)) {
            tm->v7(0);
            tm->Release();
        }
        if (p1c) {
            X388p_0076B750 *t = p1c;
            p1c = 0;
            t->Release();
        }
        if (p20) {
            X2388p_0076B750 *t = p20;
            p20 = 0;
            t->Release();
        }
    }
    return true;
}
#pragma code_seg()


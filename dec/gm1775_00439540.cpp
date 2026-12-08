//@@block 00439540
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct W43 { V16 V16 V4 V4 V1 virtual void Msg(unsigned); };
struct N43 { V4 V1 V1 virtual void Reg(void *, unsigned); };
struct P43 { V1 V1 virtual void Release(); V1 V1 V1 virtual void Show(int); };
struct Q43b { V4 V4 V1 virtual void Set(void *); };
struct Q43 { V1 V1 V1 virtual Q43b *Get(); V4 V1 V1 V1 virtual void SetN(int); V1 V1 V1 virtual void Fin(int); virtual bool Ok(); };
struct V43 { V4 V4 V1 V1 virtual void Done(); V1 V1 virtual Q43 *Cur(); };
struct R43 { V1 V1 virtual void Release(); };
extern N43 *DAT_00b43ccc;
struct C43 {
    int f0; bool b4; char p5[0x1c - 5]; W43 *w1c; char p20[8]; char k28[0x5c - 0x28]; P43 *p5c; char p60[0x78 - 0x60]; R43 *r78; V43 *v7c;
    char k80[0xc]; int n8c;
    bool F();
    void Base();
};
#pragma code_seg(".text$00439540")
bool C43::F()
{
    if (b4) {
        if (w1c)
            w1c->Msg(0x49d02c4d);
        N43 *n = DAT_00b43ccc;
        if (n) {
            void *k = k28;
            n->Reg(k, 0xaa25827c);
            n->Reg(k, 0x9c8b8ea);
            n->Reg(k, 0xe94671eb);
            n->Reg(k, 0xe94671ec);
            n->Reg(k, 0xe94671ed);
            n->Reg(k, 0x894671f6);
        }
        if (p5c)
            p5c->Show(1);
        if (p5c) {
            P43 *t = p5c;
            p5c = 0;
            t->Release();
        }
        Q43 *q = v7c->Cur();
        if (q && q->Ok()) {
            q->Get()->Set(k80);
            q->SetN(n8c);
        }
        v7c->Done();
        if (q)
            q->Fin(0);
        if (r78) {
            R43 *t = r78;
            r78 = 0;
            t->Release();
        }
        Base();
    }
    return true;
}
#pragma code_seg()

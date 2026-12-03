struct G189E_00426660 { virtual void p0()=0; virtual void p1()=0; virtual void Release()=0; virtual void p3()=0; virtual void p4()=0; virtual void p5()=0; virtual void *Holder()=0; };
struct G189R_00426660 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void Get(void *key,unsigned id,G189E_00426660 **out,int a,int b)=0; };
struct G189K_00426660 { int a, b, c; };
extern G189K_00426660 DAT_00b07d8c;
extern G189R_00426660 *DAT_00b43ca8;
bool FUN_005fd5b0(void *holder, unsigned id, G189K_00426660 *k);
bool FUN_005fd450(void *holder, unsigned id, int *v);
struct G189D_00426660 { bool SetKey_00434FF0(int a, G189K_00426660 *k, int b); };
struct G189M_00426660 {
    char pad[0x150]; int d150; G189D_00426660 *disp; char pad2[0x194 - 0x158]; G189K_00426660 key;
    bool F(G189E_00426660 *e);
};
#pragma code_seg(".text$00426660")
bool G189M_00426660::F(G189E_00426660 *e)
{
    G189K_00426660 k = DAT_00b07d8c;
    G189E_00426660 *out = 0;
    if (e == 0) {
        DAT_00b43ca8->Get(&DAT_00b07d8c, 0xa52160f5, &out, 0, 0);
        e = out;
    }
    G189K_00426660 *pk = &key;
    d150 = 0;
    pk->a = 0;
    pk->b = 0;
    pk->c = 0;
    if (e) {
        if (FUN_005fd5b0(e->Holder(), 0x9c80416, &k)) {
            pk->a = k.a; pk->b = k.b; pk->c = k.c;
        }
        int v = 0;
        if (FUN_005fd450(e->Holder(), 0xebfc5e5e, &v)) {
            d150 = v;
        }
    }
    disp->SetKey_00434FF0(0, pk, 0);
    if (out) out->Release();
    return true;
}
#pragma code_seg()

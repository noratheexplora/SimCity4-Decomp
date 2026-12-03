//@@block 004272B0
struct G189E_004272B0 { virtual void p0()=0; virtual void p1()=0; virtual void Release()=0; virtual void p3()=0; virtual void p4()=0; virtual void p5()=0; virtual void *Holder()=0; };
struct G189R_004272B0 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void Get(void *key,unsigned id,G189E_004272B0 **out,int a,int b)=0; };
struct G189K_004272B0 { int a, b, c; };
extern G189K_004272B0 DAT_00b07d8c;
extern G189R_004272B0 *DAT_00b43ca8;
bool FUN_005fd5b0(void *holder, unsigned id, G189K_004272B0 *k);
bool FUN_005fd450(void *holder, unsigned id, int *v);
struct G189D_004272B0 { bool SetKey_00434FF0(int a, G189K_004272B0 *k, int b); };
struct G189O_004272B0 { G189K_004272B0 Def_00426760(); };
struct G189M_004272B0 {
    char pad[0x14c]; int d150; int pad150; G189D_004272B0 *disp; char pad2[0x1a0 - 0x158]; G189K_004272B0 key;
    bool F(G189E_004272B0 *e);
};
#pragma code_seg(".text$004272B0")
bool G189M_004272B0::F(G189E_004272B0 *e)
{
    G189K_004272B0 k = DAT_00b07d8c;
    G189E_004272B0 *out = 0;
    if (e == 0) {
        DAT_00b43ca8->Get(&k, 0xa52160f5, &out, 0, 0);
        e = out;
    }
    G189K_004272B0 *pk = &key;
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
    k = ((G189O_004272B0 *)((char *)this - 0xb8))->Def_00426760();
    if (key.c == 0) { pk->a = k.a; pk->b = k.b; pk->c = k.c; }
    disp->SetKey_00434FF0(1, pk, 0);
    disp->SetKey_00434FF0(2, &k, 0);
    if (out) out->Release();
    return true;
}
#pragma code_seg()



















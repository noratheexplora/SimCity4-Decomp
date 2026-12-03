struct G168O_005FB7B0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3();
    virtual void* GetData(); virtual int GetSize(); };
struct G168L_005FB7B0 { virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5(); virtual void l6(); virtual void l7(); virtual void l8(); virtual void l9(); virtual void l10(); virtual void l11(); virtual void l12(); virtual void l13(); virtual void l14(); virtual void l15(); virtual void l16(); virtual void l17(); virtual void l18(); virtual void l19(); virtual void l20(); virtual void l21(); virtual void l22(); virtual void l23(); virtual void l24(); virtual void l25(); virtual void l26(); virtual void l27(); virtual void l28(); virtual void l29(); virtual void l30(); virtual void l31(); virtual void l32(); virtual void l33(); virtual void l34(); virtual void l35(); virtual void l36(); virtual void l37(); virtual void l38(); virtual void l39(); virtual void l40(); virtual void l41(); virtual void l42(); virtual void l43(); virtual void l44(); virtual void l45(); virtual void l46(); virtual void l47(); virtual void l48(); virtual void l49(); virtual void l50(); virtual void l51(); virtual void l52(); virtual void l53(); virtual void l54(); virtual int Run(void *data, int size, int a); };
struct G168S_005FB7B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Get(int key, unsigned id, G168O_005FB7B0 **out, int a, int b); };
extern G168S_005FB7B0 *DAT_00b43ca8;
struct G168_005FB7B0 { static int F(G168L_005FB7B0 *l, int key, int arg); };
#pragma code_seg(".text$005FB7B0")
int G168_005FB7B0::F(G168L_005FB7B0 *l, int key, int arg)
{
    G168O_005FB7B0 *out = 0;
    if (DAT_00b43ca8->Get(key, 0xca63d8e9, &out, 0, 0)) {
        void *d = out->GetData();
        int n = out->GetSize();
        if (d != 0) {
            if (n > 0) {
                int r = l->Run(d, n, arg);
                if (out) out->Release();
                return r;
            }
            if (n != 0) goto fail;
        }
        if (out) out->Release();
        return 0;
    }
fail:
    if (out) out->Release();
    return 2;
}
#pragma code_seg()

struct G145O_0080E430 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void *Get(); };
struct G145Svc_0080E430 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Query(unsigned id, unsigned id2, G145O_0080E430 **out, int a, int b); };
struct G145T_0080E430 { void Add(unsigned id); };
extern G145Svc_0080E430 *DAT_00b43ca8;
bool G145Chk_0080E430(void *p, int k, int *out);
#pragma code_seg(".text$0080E430")
void G145_0080E430(unsigned id, G145T_0080E430 *t)
{
    G145O_0080E430 *o;
    if (DAT_00b43ca8->Query(id, 0xa52160f5, &o, 0, 0)) {
        void *p = o->Get();
        int v = 0;
        if (G145Chk_0080E430(p, 0x10, &v) && v == 0xe)
            t->Add(id);
        o->Release();
    }
}
#pragma code_seg()

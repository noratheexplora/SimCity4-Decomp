struct G162Rel_0060FB90 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void *M7(); };
struct G162Rm_0060FB90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Get(void *key, unsigned id, G162Rel_0060FB90 **out, int a, int b); };
struct G162Cfg_0060FB90 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    G162Cfg_0060FB90 *Ctor_0060fa90();
};
struct G162Mgr_0060FB90 {
    bool Read_0060f5f0(void *ph, G162Cfg_0060FB90 *c);
    void Add_0060e7a0(G162Cfg_0060FB90 *c);
};
extern G162Rm_0060FB90 *DAT_00b43ca8;
bool __cdecl G162Prop_005fd480(void *ph, unsigned id, unsigned *out);
void *__cdecl G162New_005e55e0(unsigned n);
#pragma code_seg(".text$0060FB90")
void __cdecl G162F_0060FB90(void *key, G162Mgr_0060FB90 *mgr)
{
    G162Rel_0060FB90 *res;
    if (DAT_00b43ca8->Get(key, 0xa52160f5, &res, 0, 0)) {
        void *ph = res->M7();
        unsigned v = 0;
        if (G162Prop_005fd480(ph, 0x10, &v) && v == 0x21) {
            void *m = G162New_005e55e0(0x6c);
            G162Cfg_0060FB90 *c = m ? ((G162Cfg_0060FB90 *)m)->Ctor_0060fa90() : 0;
            c->AddRef();
            if (mgr->Read_0060f5f0(ph, c)) mgr->Add_0060e7a0(c);
            c->Release();
        }
        res->Release();
    }
}
#pragma code_seg()

struct G91Obj_0080E4A0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Reg(void *cb, void *arg); };
struct G91Svc_0080E4A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual int Get(G91Obj_0080E4A0 **out, unsigned id); };
extern G91Svc_0080E4A0 *DAT_00b43ca8;
void G91CB_0080E430();
struct G91_0080E4A0 { void Load(); };
#pragma code_seg(".text$0080E4A0")
void G91_0080E4A0::Load()
{
    G91Svc_0080E4A0 *s = DAT_00b43ca8;
    if (s) {
        G91Obj_0080E4A0 *o;
        if ((o = 0, s->Get(&o, 0x6534284a))) {
            o->Reg((void *)G91CB_0080E430, this);
            o->Release();
        }
    }
}
#pragma code_seg()

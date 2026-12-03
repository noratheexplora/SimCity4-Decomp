struct G91Obj_006B0760 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Reg(void *cb, void *arg); };
struct G91Svc_006B0760 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual int Get(G91Obj_006B0760 **out, unsigned id); };
extern G91Svc_006B0760 *DAT_00b43ca8;
void G91CB_006B03B0();
struct G91_006B0760 { void Load(); void Tail_006B05E0(); };
#pragma code_seg(".text$006B0760")
void G91_006B0760::Load()
{
    G91Svc_006B0760 *s = DAT_00b43ca8;
    if (s) {
        G91Obj_006B0760 *o;
        if ((o = 0, s->Get(&o, 0x6534284a))) {
            o->Reg((void *)G91CB_006B03B0, this);
            o->Release();
        }
    }
    Tail_006B05E0();
}
#pragma code_seg()

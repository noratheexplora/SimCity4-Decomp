struct G93Msg_004C4E70 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void SetType(unsigned t);
  G93Msg_004C4E70 *Ctor(); };
struct G93Tgt_004C4E70 { int x; };
struct G93Obj_004C4E70 : G93Tgt_004C4E70 { char pad[0x24]; G93Tgt_004C4E70 t; };
struct G93Q_004C4E70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Post(G93Msg_004C4E70 *m, G93Tgt_004C4E70 *t); };
void *__cdecl G93new_004C4E70(unsigned n);
extern G93Q_004C4E70 *DAT_00b43ccc;
#pragma code_seg(".text$004C4E70")
void __cdecl G93_004C4E70(G93Obj_004C4E70 *o)
{
  G93Q_004C4E70 *q = DAT_00b43ccc;
  if (q) {
    void *raw = G93new_004C4E70(0x2c);
    G93Msg_004C4E70 *m = raw ? ((G93Msg_004C4E70 *)raw)->Ctor() : 0;
    if (m) m->AddRef();
    m->SetType(0xa456d95);
    q->Post(m, o ? &o->t : 0);
    m->Release();
  }
}
#pragma code_seg()

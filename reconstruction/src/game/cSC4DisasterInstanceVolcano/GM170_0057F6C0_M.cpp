struct G170Q_A_0057F6C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void Set(int v); };
struct G170Q_B_0057F6C0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void Cmd(int v); };
struct G170Q_Obj_0057F6C0 { virtual void o0(); virtual void o1(); virtual void Release(); virtual void o3(); virtual unsigned Type(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void *Owner(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual int Val(); };
struct G170Q_Msg_0057F6C0 { virtual bool QI(unsigned id, G170Q_Obj_0057F6C0 **out); };
struct G170Q_T_0057F6C0 {
  bool F0057F6C0(G170Q_Msg_0057F6C0 *m);
};
#pragma code_seg(".text$0057F6C0")
bool G170Q_T_0057F6C0::F0057F6C0(G170Q_Msg_0057F6C0 *m)
{
  G170Q_Obj_0057F6C0 *o = 0;
  m->QI(0x65297976, &o);
  switch (o->Type()) {
  case 0x86ad10ee: {
    G170Q_A_0057F6C0 *a = (G170Q_A_0057F6C0 *)((char *)this - 8);
    a->Set(o->Val());
    break;
  }
  case 0xca493c1d:
    if (o->Owner() == (char *)this - 8)
      ((G170Q_B_0057F6C0 *)((char *)this - 4))->Cmd(7);
    break;
  }
  if (o) o->Release();
  return true;
}
#pragma code_seg()

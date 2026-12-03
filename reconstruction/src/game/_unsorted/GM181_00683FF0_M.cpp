struct G181_00683FF0_O_00683FF0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G181_00683FF0 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void Notify(int a);
  char pad[0x100];
  G181_00683FF0_O_00683FF0* obj;
  void M(G181_00683FF0_O_00683FF0* o);
};
#pragma code_seg(".text$00683FF0")
void G181_00683FF0::M(G181_00683FF0_O_00683FF0* o)
{
  G181_00683FF0_O_00683FF0* old = obj;
  if (o != old) {
    if (o) o->AddRef();
    obj = o;
    if (old) old->Release();
  }
  Notify(0);
}
#pragma code_seg()

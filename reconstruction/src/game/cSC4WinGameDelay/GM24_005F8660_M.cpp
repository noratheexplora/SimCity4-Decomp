struct G24Par { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
 virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Notify(int a, void *b, int c); };
struct G24Sub { void Fn(); };
struct G24Base { bool Init(); };
struct G24Gd : G24Base { int vp; G24Par *par; char pad[0xe0-8]; G24Sub sub; char pad2[0xfc-0xe0-1]; int cnt; bool Init(); };
#pragma code_seg(".text$005F8660")
bool G24Gd::Init() {
  G24Base::Init();
  sub.Fn();
  if (--cnt == 0) par->Notify(0xf, this, 0);
  return true;
}
#pragma code_seg()

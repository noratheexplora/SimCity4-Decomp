struct G15Sv {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual int Get(unsigned a, unsigned b, void *out); };
G15Sv *__cdecl GetSrv_8793EC();
struct G15Ptr { void *p; G15Ptr *Ctor(); };
#pragma code_seg(".text$005C3E80")
G15Ptr *G15Ptr::Ctor() { p = 0; G15Sv *s = GetSrv_8793EC(); if (s) s->Get(0x9b69c4e, 0x9b69c46, this); return this; }
#pragma code_seg()

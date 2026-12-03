struct G41St { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(short *p); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual bool v18(); };
void __cdecl G41_5db3c0(G41St*, int*);
struct G41Q { char pad[0x10]; int a, b; bool M(G41St *s); };
#pragma code_seg(".text$006D51B0")
bool G41Q::M(G41St *s) {
  short t;
  s->v7(&t);
  if (t != 2) return false;
  G41_5db3c0(s, &a);
  G41_5db3c0(s, &b);
  return !s->v18();
}
#pragma code_seg()

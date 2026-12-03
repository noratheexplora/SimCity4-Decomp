//@@block 004E25B0
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21();  virtual bool Q(int k); };
struct T { int vp; R *cur; bool flag; bool F(R *o); };
#pragma code_seg(".text$004E25B0")
bool T::F(R *o)
{
    if (o == cur) return flag;
    if (o->Q(0x4202)) goto t; if (o->Q(0x4228)) goto t; if (o->Q(0x4211)) { t: cur = o; return flag = true; } cur = o; return flag = false;
}
#pragma code_seg()







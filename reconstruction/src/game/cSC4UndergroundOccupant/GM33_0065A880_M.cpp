struct G33F { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual unsigned Fl(); int pad[0x1cc/4-1]; int a1cc,a1d0,a1d4,a1d8,a1dc,a1e0; void Z(int*,int*); };
#pragma code_seg(".text$0065A880")
void G33F::Z(int*x,int*y)
{
    if (Fl() & 0x20000) { *x=a1dc; *y=a1e0; return; }
    if (Fl() & 0x10000) { *x=a1d4; *y=a1d8; return; }
    *x=a1cc; *y=a1d0;
}
#pragma code_seg()

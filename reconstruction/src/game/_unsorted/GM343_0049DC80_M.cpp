struct O_0049DC80 { char p[0xc]; int f; };
struct T_0049DC80;
struct VT_0049DC80 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();  virtual char s28(int,int,int,O_0049DC80*); };
struct T_0049DC80 : VT_0049DC80 {
    char pad[8]; char flag; char pad2[0x34-0xd]; O_0049DC80 *o;
    char m_0049DC80(int a, int b, int c, O_0049DC80 *d);
};
#pragma code_seg(".text$0049DC80")
char T_0049DC80::m_0049DC80(int a, int b, int c, O_0049DC80 *d)
{
    if (flag) {
        o->f = (int)d;
        return s28(a, b, c, o);
    }
    return 0;
}
#pragma code_seg()

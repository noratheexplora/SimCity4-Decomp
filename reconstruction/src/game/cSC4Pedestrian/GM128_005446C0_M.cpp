struct G128S_005446C0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6();  virtual void GetType(short *t); virtual void q8(); virtual void RdB(int *p); virtual void p10(); virtual void p11();  virtual void RdA(void *p); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17();  virtual bool Err(); };
struct G128A_005446C0 { union { G128S_005446C0 *s; short t; }; };
void __cdecl Rd_005D9FA0(G128S_005446C0 *s, void *p);
void __cdecl Rd_005DA550(G128S_005446C0 *s, void *p);
struct G128P_005446C0 {
  char pad[0x24c]; int f24c; char f250[4]; char f254[0x10]; char f264[4];
  bool Base_00554D20(G128S_005446C0 *s);
  bool Read(G128S_005446C0 *s);
};
#pragma code_seg(".text$005446C0")
bool G128P_005446C0::Read(G128S_005446C0 *s)
{
    short t;
    s->GetType(&t);
    if (t != 5) return false;
    if (Base_00554D20(s)) {
        Rd_005D9FA0(s, &f250);
        Rd_005DA550(s, &f254);
        s->RdA(&f264);
        int v;
        s->RdB(&v);
        f24c = v;
    }
    return !s->Err();
}
#pragma code_seg()

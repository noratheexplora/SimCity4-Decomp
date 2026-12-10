struct Buf_00811E70_00811E70 { int d[4]; void Init(int a, int b); void Set(int a); };
struct Q_00811E70_00811E70 { virtual void s0_00811E70(); virtual bool IsDone(); virtual void s2(); virtual void Reset(); virtual void s4_00811E70(); virtual bool Ready();
  virtual void s6_00811E70(); virtual bool Feed(Buf_00811E70_00811E70 *b); virtual void x8_00811E70(); virtual void x9_00811E70(); virtual void x10(); virtual void x11_00811E70(); virtual void x12(); virtual void x13_00811E70(); virtual void x14(); virtual void x15_00811E70(); virtual void x16_00811E70(); virtual void x17_00811E70(); virtual void x18(); virtual void x19_00811E70(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23_00811E70(); virtual void x24(); virtual void x25_00811E70(); virtual void x26_00811E70(); virtual void x27(); virtual void x28(); virtual void x29(); virtual void x30(); virtual void x31_00811E70(); virtual void x32_00811E70(); virtual void x33_00811E70(); virtual void x34(); virtual void x35_00811E70(); virtual void x36_00811E70(); virtual void x37_00811E70(); virtual void x38(); virtual void x39(); virtual void x40(); virtual void x41_00811E70(); virtual void x42_00811E70(); virtual void x43(); virtual void x44(); virtual void x45_00811E70(); virtual void x46(); virtual void x47_00811E70(); virtual void x48(); virtual void x49(); virtual void x50(); virtual void x51_00811E70(); virtual void x52(); virtual void x53(); virtual void x54(); virtual void x55(); virtual void x56_00811E70(); virtual void x57_00811E70(); virtual bool Go(int); };
struct P_00811E70_00811E70 { virtual void s0_00811E70(); virtual void s1(); virtual void s2(); virtual void s3_00811E70(); virtual void s4_00811E70(); virtual void s5_00811E70(); virtual void s6_00811E70();
  virtual void s7_00811E70(); virtual void s8_00811E70(); virtual void s9_00811E70(); virtual void s10_00811E70(); virtual void Get(Buf_00811E70_00811E70 *b); };
struct C_00811E70_00811E70 { char pad[0x90]; P_00811E70_00811E70 p; char pad2[0xf0-0x94]; Q_00811E70_00811E70 q; bool F(); };
#pragma code_seg(".text$00811E70")
bool C_00811E70_00811E70::F()
{
    Q_00811E70_00811E70 *q = &this->q;
    if (q->IsDone())
        return true;
    if (q->Ready())
    {
        Buf_00811E70_00811E70 b;
        b.Init(0, 0);
        p.Get(&b);
        b.Set(0);
        if (q->Feed(&b) && q->Go(5))
            return true;
        q->Reset();
    }
    return false;
}
#pragma code_seg()
// submitted: q1-c; model claude-opus-5-5

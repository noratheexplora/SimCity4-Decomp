struct Desc_826_00826390 { unsigned depth:6; unsigned f6:1; unsigned f7:1; unsigned f8:1; unsigned rest:23; int a, b, c, d; int pad[3]; };
struct Pair_826_00826390 { int mode; int size; };
struct Obj_826_00826390 { virtual bool QI(unsigned, void**); virtual int AddRef(); virtual int Release();
  virtual void s3_00826390(); virtual void s4_00826390(); virtual void s5_00826390(); virtual void s6_00826390(); virtual void s7_00826390(); virtual void s8_00826390();
  virtual void s9_00826390(); virtual void s10_00826390(); virtual void s11_00826390(); virtual void s12_00826390(); virtual void s13_00826390(); virtual void s14_00826390();
  virtual void GetDesc(Desc_826_00826390*); };
struct Fac_826_00826390 { virtual bool QI(unsigned, void**); virtual int AddRef(); virtual int Release();
  virtual void s3_00826390(); virtual void s4_00826390(); virtual void s5_00826390(); virtual void s6_00826390(); virtual void s7_00826390(); virtual void s8_00826390();
  virtual Pair_826_00826390 GetMode(); };
Fac_826_00826390* FUN_00913c1a_00826390();
struct C_826_00826390 { int a0, a4, a8; Pair_826_00826390 m; void F(); };
#pragma code_seg(".text$00826390")
void C_826_00826390::F()
{
    if (m.mode == 3 || m.mode == 1)
    {
        Fac_826_00826390* f = FUN_00913c1a_00826390();
        Obj_826_00826390* p = 0;
        if (f)
        {
            if (f->QI(0xc47b747c, (void**)&p))
            {
                Desc_826_00826390 d;
                d.depth = 0; d.f6 = 1; d.f7 = 0; d.f8 = 0;
                d.a = 0; d.b = 0; d.c = 0; d.d = 0;
                p->GetDesc(&d);
                d.f7 = 1;
                if (d.depth > 0x10) { m.size = 0x20; m.mode = 9; }
                else { m.size = 0x10; m.mode = 7; }
                p->Release();
                return;
            }
            Pair_826_00826390 r = f->GetMode(); m = r;
            return;
        }
        m.mode = 5;
        m.size = 0x10;
    }
}
#pragma code_seg()
// submitted: m4-a; model claude-opus-5-5

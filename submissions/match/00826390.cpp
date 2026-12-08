struct FD { unsigned depth : 6; unsigned b6 : 1; unsigned b7 : 1; unsigned b8 : 1; unsigned rest : 23; int a, b, c, d, e, f, g; };
struct P8 { int fmt, bits; };
struct IY { virtual void q0(); virtual void q1(); virtual void Release();
  virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14();
  virtual void Query(FD *d); };
struct IX { virtual bool QueryInterface(unsigned id, void **out);
  virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8();
  virtual void GetFmt(P8 *o); };
IX *FUN_00913c1a();
struct C { char p0[0xc]; int fmt; int bits; void Detect(); };
#pragma code_seg(".text$00826390")
void C::Detect()
{
    if (fmt == 3 || fmt == 1) {
        IX *g = FUN_00913c1a();
        IY *q = 0;
        if (g) {
            if (g->QueryInterface(0xc47b747c, (void **)&q)) {
                FD d;
                d.depth = 0; d.b6 = 1; d.b7 = 0; d.b8 = 0;
                d.a = 0; d.b = 0; d.c = 0; d.d = 0;
                q->Query(&d);
                d.b7 = 1;
                if (d.depth > 16) { bits = 32; fmt = 9; }
                else { bits = 16; fmt = 7; }
                q->Release();
            } else {
                P8 r;
                g->GetFmt(&r);
                fmt = r.fmt;
                bits = r.bits;
            }
        } else {
            fmt = 5;
            bits = 16;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

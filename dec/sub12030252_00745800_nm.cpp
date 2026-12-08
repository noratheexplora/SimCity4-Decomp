struct G291R { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8();
  virtual void Hdr(int v); virtual void r10(); virtual void r11(); virtual void Item(int v); };
struct G291L { int a, b; G291R *obj; int d;
  unsigned Init_005D9F00(unsigned x, unsigned id1, unsigned id2, int p, int f);
  char Ok_005D9670();
  void Done_005D9D50(); };
struct G291Row { int v; char rest[0x20]; };
struct G291D { char pad[0x28]; int c28; int c2c; char pad2[8]; int c38; int c3c; char pad3[0x6c - 0x40]; G291Row *rows;
  char Run_00745800(int mode, unsigned x); };
#pragma code_seg(".text$00745800")
char G291D::Run_00745800(int mode, unsigned x)
{
    G291L l;
    l.Init_005D9F00(x, 0xa9dd6ff4, 0xe98f9525, mode + 100, 1);
    if (l.Ok_005D9670()) {
    if (mode == 0 || mode == 2) {
        int hi = c2c * c38;
        int i = 0;
        if (mode == 2) {
            i = c28;
            hi += i;
        }
        l.obj->Hdr(c3c);
        for (; i <= hi; i += c38)
            l.obj->Item(rows[i].v);
    } else {
        int hi = c28;
        int lo = 0;
        if (mode == 3) {
            lo = c38 * c2c;
            hi += lo;
        }
        l.obj->Hdr(c38);
        for (int i = lo; i <= hi; i++)
            l.obj->Item(rows[i].v);
    }
    l.Done_005D9D50();
    return 1;
    }
    l.Done_005D9D50();
    return 0;
}
#pragma code_seg()
// submitted: wave15-a; model claude-opus-5-5
// fixes-bug: best draft indexes rows by byte offset lo (rows+lo) in the mode!=0/2 loop; original reads rows[lo*0x24] (lea edi,[ebp+ebp*8]; shl edi,2) and has junk code after return
// improves: 00745800

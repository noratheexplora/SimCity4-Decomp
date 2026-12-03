struct G96D_007D27B0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void On(int a); virtual void Off(int a); };
struct G96W_007D27B0 { char pad[0x30]; G96D_007D27B0 *dev; char pad2[0x4c]; unsigned flags; void Enable(bool on); };
#pragma code_seg(".text$007D27B0")
void G96W_007D27B0::Enable(bool on)
{
    if (on) {
        if (!(flags & 4)) {
            dev->On(1);
            flags |= 4;
        }
    } else if (flags & 4) {
        dev->Off(1);
        flags &= ~4;
    }
}
#pragma code_seg()

struct G92O_00432EE0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void V20(void *); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void V3c(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void V58();  };
struct G92Sub_00432EE0 { void Clr(); };
struct G92X_00432EE0 { char p0[0x2c]; int f2c; int f30; int f34; char p1[0x48-0x38]; unsigned fl; char p2[0x124-0x4c]; G92O_00432EE0 *obj; G92Sub_00432EE0 sub;
  void Notify(int id, unsigned o, unsigned n, int z); void Reset(); };
#pragma code_seg(".text$00432EE0")
void G92X_00432EE0::Reset()
{
    sub.Clr();
    unsigned old = fl;
    unsigned nw = old & 0xffffa7ff;
    fl = nw;
    if (old != nw) {
        Notify(0x4bb2d020, old, nw, 0);
        f34++;
    }
    f30 = 0;
    f2c = 0;
    if (obj) {
        obj->V58();
        obj->V3c();
        obj->V20(&sub);
    }
}
#pragma code_seg()

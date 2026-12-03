struct G92B_004B7E70 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void V40(void *); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void *V88(unsigned);  };
struct G92A_004B7E70 { virtual void d0(); virtual void d1(); virtual void d2(); virtual G92B_004B7E70 *Get(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void V88();  };
struct G92X_004B7E70 { char p[0x1c-0]; G92A_004B7E70 *o; void Base(); void F(); };
#pragma code_seg(".text$004B7E70")
void G92X_004B7E70::F()
{
    void *v = o->Get()->V88(0x48e945b4);
    o->V88();
    if (v) o->Get()->V40(v);
    Base();
}
#pragma code_seg()

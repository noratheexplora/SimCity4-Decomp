//@@block 00602540
#define V8_00602540(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct I60_00602540;
struct Srv60_00602540 { V8_00602540(a) V8_00602540(b) V8_00602540(c) V8_00602540(d) virtual void e0_00602540(); virtual void e1_00602540(); virtual void e2_00602540(); virtual void e3_00602540(); virtual void e4_00602540(); virtual I60_00602540* Get(); };
struct B60_00602540 { virtual void b0_00602540(); char pad[0x28]; };
struct I60_00602540 { virtual void i0_00602540(); };
struct D60_00602540 : B60_00602540, I60_00602540 { char pad2[0x50 - 0x30]; int m50; };
extern "C" Srv60_00602540* __cdecl FUN_008793ec_00602540();
extern Srv60_00602540* DAT_00b628ac_00602540;
extern int DAT_00b43cbc_00602540;
extern int DAT_00b43cc0_00602540;
#pragma code_seg(".text$00602540")
inline Srv60_00602540 *Srv_00602540() { if (!DAT_00b628ac_00602540) DAT_00b628ac_00602540 = FUN_008793ec_00602540(); return DAT_00b628ac_00602540; }
bool __cdecl F_00602540_00602540()
{
    D60_00602540* d;
    I60_00602540* x = Srv_00602540()->Get();
    if (x != 0) d = static_cast<D60_00602540*>(x);
    int v = d->m50;
    DAT_00b43cbc_00602540 = v;
    DAT_00b43cc0_00602540 = v;
    return true;
}
#pragma code_seg()

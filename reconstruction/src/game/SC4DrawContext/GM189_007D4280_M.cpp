struct G189Dev_007D4280 { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6();virtual void x7();virtual void x8();virtual void x9();virtual void x10();virtual void x11();virtual void x12();virtual void x13();virtual void x14();virtual void x15();virtual void x16();virtual void x17();virtual void x18();virtual void x19();virtual void x20();virtual void x21();virtual void x22();virtual void x23();virtual void x24();virtual void x25();virtual void x26();virtual void x27();virtual void x28(); virtual void Set(int a, int b, int c); virtual void y0();virtual void y1();virtual void y2();virtual void y3();virtual void y4();virtual void y5();virtual void y6();virtual void y7();virtual void y8();virtual void y9();virtual void y10();virtual void y11();virtual void y12();virtual void y13();virtual void y14();virtual void y15();virtual void y16();virtual void y17();virtual void y18();virtual void y19();virtual void y20(); virtual void Sel(int i); };
struct G189C_007D4280 { char pad0[0xbc]; char fbc; char pad1[0xdc-0xbd]; char fdc; char pad2[0x17c-0xdd]; char f17c; };
struct G189H_007D4280 { int p0, p4, p8; G189C_007D4280 *mc; };
struct G189Slot_007D4280 { char pad[0x10]; int b, a; char pad2[0x68-0x18]; };
struct G189X_007D4280 {
    char pad[0x30]; G189Dev_007D4280 *dev; int p34; G189H_007D4280 *h; char pad2[0xe0-0x3c]; G189Slot_007D4280 *slots;
    void F(int a, int b, int i);
};
#pragma code_seg(".text$007D4280")
void G189X_007D4280::F(int a, int b, int i)
{
    if (slots[i].a != a || slots[i].b != b) {
        if (i == 0 || h->mc->f17c) {
            dev->Sel(i);
            if (h->mc->fbc) {
                dev->Set(0, 0, 0);
                dev->Set(0, 1, 0);
            } else if (h->mc->fdc) {
                dev->Set(0, 0, 1);
                dev->Set(0, 1, 7);
            } else {
                dev->Set(0, 0, a);
                dev->Set(0, 1, b);
            }
        }
        slots[i].a = a;
        slots[i].b = b;
    }
}
#pragma code_seg()

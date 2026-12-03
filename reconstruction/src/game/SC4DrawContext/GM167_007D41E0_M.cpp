struct G167Dev_7D41E0_007D41E0 { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6();virtual void x7();virtual void x8();virtual void x9();virtual void x10();virtual void x11();virtual void x12();virtual void x13();virtual void x14();virtual void x15();virtual void x16();virtual void x17();virtual void x18();virtual void x19();virtual void x20();virtual void x21();virtual void x22();virtual void x23();virtual void x24();virtual void x25();virtual void x26();virtual void x27();virtual void x28(); virtual void Set(int a, int b, int c); virtual void y0();virtual void y1();virtual void y2();virtual void y3();virtual void y4();virtual void y5();virtual void y6();virtual void y7();virtual void y8();virtual void y9();virtual void y10();virtual void y11();virtual void y12();virtual void y13();virtual void y14();virtual void y15();virtual void y16();virtual void y17();virtual void y18();virtual void y19();virtual void y20(); virtual void Sel(int i); };
struct G167C_7D41E0_007D41E0 { char pad[0x17c]; char f17c; char pad2[0x2bc-0x17d]; char f2bc; };
struct G167H_7D41E0_007D41E0 { int p0, p4, p8; G167C_7D41E0_007D41E0 *mc; };
struct G167Slot_7D41E0_007D41E0 { char pad[8]; int a, b; char pad2[0x68-0x10]; };
struct G167X_7D41E0_007D41E0 {
    char pad[0x30]; G167Dev_7D41E0_007D41E0 *dev; int p34; G167H_7D41E0_007D41E0 *h; char pad2[0xe0-0x3c]; G167Slot_7D41E0_007D41E0 *slots;
    void F(int a, int b, int i);
};
#pragma code_seg(".text$007D41E0")
void G167X_7D41E0_007D41E0::F(int a, int b, int i)
{
    if (slots[i].a != a || slots[i].b != b) {
        if (i == 0 || h->mc->f17c) {
            dev->Sel(i);
            if (h->mc->f2bc) {
                dev->Set(0, 2, 3);
                dev->Set(0, 3, 3);
            } else {
                dev->Set(0, 2, a);
                dev->Set(0, 3, b);
            }
        }
        slots[i].a = a;
        slots[i].b = b;
    }
}
#pragma code_seg()

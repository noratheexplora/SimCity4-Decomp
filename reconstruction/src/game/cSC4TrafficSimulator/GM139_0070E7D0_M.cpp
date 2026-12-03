struct G139S_0070E7D0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void Upd(); };
extern const float DAT_00a9d8b0, DAT_00a81054;
extern G139S_0070E7D0 *DAT_00b43d5c;
struct G139V_0070E7D0 { char pad[0x41c]; unsigned char f41c; float f420; char pad2[0x6ec - 0x424]; float f6ec; unsigned f6f0; float f6f4; unsigned f6f8; char pad3[0x780 - 0x6fc]; float f780, f784; char pad4[0x790 - 0x788]; double d790, d798; char pad5[0xc54 - 0x7a0]; float fc54; bool F0070E7D0(int a); };
#pragma code_seg(".text$0070E7D0")
bool G139V_0070E7D0::F0070E7D0(int a)
{
    DAT_00b43d5c->Upd();
    f780 = (float)d790;
    f784 = (float)d798;
    f420 = f6ec / (float)f6f0;
    if (f6f8) {
        float t = f6f4 / (float)f6f8;
        f41c = (unsigned char)(int)(t / fc54 * DAT_00a9d8b0);
        return true;
    }
    f41c = (unsigned char)(int)DAT_00a81054;
    return true;
}
#pragma code_seg()

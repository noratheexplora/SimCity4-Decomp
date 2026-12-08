//@@block 004D95D0
struct G179_C_004D95D0 {
    char pad[0x8c]; float f8c, f90; char pad1[0xe0 - 0x94]; float fe0, fe4; int fe8; char pad2[4]; char ff0[4];
    bool F5FB190();
    void F8AC0(unsigned a);
    void F9160(void* p, int n);
    bool OnKeyDown(unsigned key, unsigned flags);
};
struct P_004D95D0 { int x, y; };
extern P_004D95D0 DAT_00b097ac, DAT_00b097b4;
#pragma code_seg(".text$004D8AC0")
void G179_C_004D95D0::F8AC0(unsigned flags)
{
    P_004D95D0& pos = *(P_004D95D0*)&f8c;
    pos = *(P_004D95D0*)&fe0;
    if (((flags >> 1) & 1) != 0) pos = DAT_00b097ac;
    else if (flags & 1) pos = DAT_00b097b4;
}
#pragma code_seg()
#pragma code_seg(".text$004D95D0")
bool G179_C_004D95D0::OnKeyDown(unsigned key, unsigned flags)
{
    if (!F5FB190()) return false;
    bool b = (flags & 1) != 0;
    if (b && key >= 0x70 && key <= 0x79) { float v = (float)(key - 0x6f) * (1.0f / 10.0f); fe0 = v; f8c = v; if (fe8) F9160(ff0, 1); return true; }
    if (b && key >= 0x30 && key <= 0x39) { unsigned n = key == 0x30 ? 0x39 : key - 1; float v = (float)(n - 0x2f) * (1.0f / 10.0f); fe4 = v; f90 = v; if (fe8) F9160(ff0, 1); return true; }
    if (key == 0x10 || key == 0x11) { if (fe8) { F8AC0(flags); F9160(ff0, 1); } }
    return false;
}
#pragma code_seg()








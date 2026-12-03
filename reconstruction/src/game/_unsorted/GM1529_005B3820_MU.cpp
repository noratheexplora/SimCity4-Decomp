//@@block 005B3820
inline bool bit5B_005B3820(unsigned f, int n) { return ((f >> n) & 1) != 0; }
struct S5B_005B3820 { virtual void v0_005B3820(); virtual void v1_005B3820(); virtual void v2_005B3820(); virtual void v3(); virtual void v4(); virtual void v5_005B3820(); virtual void v6_005B3820(); virtual void Read(void* p); };
struct C5B_005B3820 { char pad[0x24]; unsigned* flags; char pad2[0x200 - 0x28]; int m200; int m204; char pad3[0x210 - 0x208]; int m210; void F(S5B_005B3820* s); };
#pragma code_seg(".text$005B3820")
void C5B_005B3820::F(S5B_005B3820* s)
{
    if (bit5B_005B3820(*flags, 6) || bit5B_005B3820(*flags, 7))
    {
        s->Read(&m200);
        if (bit5B_005B3820(*flags, 7))
            m210 = m204;
    }
}
#pragma code_seg()



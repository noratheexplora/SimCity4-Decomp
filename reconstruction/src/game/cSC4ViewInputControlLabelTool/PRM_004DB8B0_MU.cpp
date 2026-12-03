struct G121_004DB8B0_004DB8B0 { virtual void v0_004DB8B0(); virtual void v1_004DB8B0(); virtual void v2_004DB8B0(); virtual void v3(); virtual void v4(); virtual void v5_004DB8B0(); virtual void v6_004DB8B0(); virtual void Set(int a, char b, unsigned char c); };
extern G121_004DB8B0_004DB8B0 *DAT_00b43db0_004DB8B0;
struct C121_004DB8B0_004DB8B0 {
    virtual void w0_004DB8B0(); virtual void w1_004DB8B0(); virtual void w2_004DB8B0(); virtual void w3_004DB8B0(); virtual void w4_004DB8B0(); virtual void w5_004DB8B0(); virtual void w6_004DB8B0(); virtual void w7_004DB8B0(); virtual void w8_004DB8B0(); virtual void w9_004DB8B0(); virtual void w10_004DB8B0(); virtual void w11_004DB8B0(); virtual void w12_004DB8B0(); virtual void w13_004DB8B0(); virtual void w14_004DB8B0(); virtual void w15_004DB8B0(); virtual void w16_004DB8B0(); virtual void w17_004DB8B0(); virtual void w18_004DB8B0(); virtual void w19_004DB8B0(); virtual void w20_004DB8B0(); virtual void w21_004DB8B0(); virtual void w22_004DB8B0(); virtual void w23_004DB8B0(); virtual void w24_004DB8B0(); virtual void w25_004DB8B0(); virtual void w26_004DB8B0(); virtual void Esc_004DB8B0();
    char pad[0x40 - 4];
    bool on;
    bool Base_005FB190_004DB8B0();
    void F_004DB240_004DB8B0();
    bool Key(int key, unsigned mods);
};
#pragma code_seg(".text$004DB8B0")
bool C121_004DB8B0_004DB8B0::Key(int key, unsigned mods)
{
    if (Base_005FB190_004DB8B0())
    {
        if (key == 0x1b)
        {
            if (on)
            {
                Esc_004DB8B0();
                return true;
            }
        }
        else
        {
            if (on)
            {
                unsigned char nb = mods;
                nb = ~nb;
                unsigned b = nb & 0xffffff01;
                DAT_00b43db0_004DB8B0->Set(((mods >> 2) & 0xffffff01), b, ((mods >> 1) & 0xffffff01));
                F_004DB240_004DB8B0();
            }
        }
    }
    return false;
}
#pragma code_seg()

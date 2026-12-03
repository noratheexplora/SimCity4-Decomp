//@@block 00652D30
struct B652_00652D30 { virtual void v0_00652D30(); virtual void v1_00652D30(); virtual void v2_00652D30(); virtual void v3(); virtual void v4(); virtual void v5_00652D30(); virtual void v6_00652D30(); virtual void v7_00652D30(); virtual void v8_00652D30(); virtual bool Has(unsigned f); };
struct C652_00652D30 { void GetId(unsigned *out); };
#pragma code_seg(".text$00652D30")
void C652_00652D30::GetId(unsigned *out)
{
    B652_00652D30 *b = (B652_00652D30 *)((char *)this - 0x2d4);
    if (b->Has(0x6000000))
        *out = *(unsigned *)((char *)this - 0x1d8);
    else
        *out = 0xca16374f;
}
#pragma code_seg()

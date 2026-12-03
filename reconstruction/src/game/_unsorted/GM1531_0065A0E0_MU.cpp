//@@block 0065A0E0
struct B65A_0065A0E0 { virtual void v0_0065A0E0(); virtual void v1_0065A0E0(); virtual void v2_0065A0E0(); virtual void v3(); virtual void v4(); virtual void v5_0065A0E0(); virtual void v6_0065A0E0(); virtual void v7_0065A0E0(); virtual void v8_0065A0E0(); virtual bool Has(unsigned f); };
struct C65A_0065A0E0 { void GetId(unsigned *out); };
#pragma code_seg(".text$0065A0E0")
void C65A_0065A0E0::GetId(unsigned *out)
{
    B65A_0065A0E0 *b = (B65A_0065A0E0 *)((char *)this - 0x274);
    if (b->Has(0x6000000))
        *out = *(unsigned *)((char *)this - 0x178);
    else
        *out = 0x4a10afc2;
}
#pragma code_seg()

//@@block 00648500
struct B648_00648500 { virtual void v0_00648500(); virtual void v1_00648500(); virtual void v2_00648500(); virtual void v3(); virtual void v4(); virtual void v5_00648500(); virtual void v6_00648500(); virtual void v7_00648500(); virtual void v8_00648500(); virtual bool Has(unsigned f); };
struct C648_00648500 { void GetId(unsigned *out); };
#pragma code_seg(".text$00648500")
void C648_00648500::GetId(unsigned *out)
{
    B648_00648500 *b = (B648_00648500 *)((char *)this - 0x27c);
    if (b->Has(0x6000000))
        *out = *(unsigned *)((char *)this - 0x180);
    else
        *out = 0x49c05b9f;
}
#pragma code_seg()

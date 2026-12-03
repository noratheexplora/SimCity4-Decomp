//@@block 00509400
struct VB509_00509400 { virtual void v0_00509400(); virtual void v1_00509400(); virtual void v2_00509400(); virtual void v3(); virtual void v4(); virtual void v5_00509400(); virtual void v6_00509400(); virtual void v7_00509400(); virtual void v8_00509400(); virtual void Fn(int v); };
struct D509_00509400 : virtual VB509_00509400 { virtual void own(); };
struct C509_00509400 { char pad[0x110]; D509_00509400 **b; D509_00509400 **e; bool F(int v); };
#pragma code_seg(".text$00509400")
bool C509_00509400::F(int v)
{
    bool r = false;
    if (b != e) {
        (*b)->Fn(v);
        r = true;
    }
    return r;
}
#pragma code_seg()

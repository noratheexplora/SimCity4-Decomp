struct G64_004E4BB0_I_004E4BB0 { virtual void s0(); virtual void AddRef(); };
struct G64_004E4BB0 { G64_004E4BB0_I_004E4BB0 *p; G64_004E4BB0 *C(G64_004E4BB0_I_004E4BB0 **o); };
#pragma code_seg(".text$004E4BB0")
G64_004E4BB0 *G64_004E4BB0::C(G64_004E4BB0_I_004E4BB0 **o)
{
    p = *o;
    if (p) p->AddRef();
    return this;
}
#pragma code_seg()

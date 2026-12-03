struct G61R_008120B0 { virtual void v0_008120B0(); virtual void AddRef_008120B0(); virtual void Release_008120B0(); };
struct G61H_008120B0 { char pad_008120B0[0x10]; G61R_008120B0 *p_008120B0; void M_008120B0(G61R_008120B0 *n_008120B0); };
#pragma code_seg(".text$008120B0")
void G61H_008120B0::M_008120B0(G61R_008120B0 *n_008120B0)
{
    if (p_008120B0 != n_008120B0) {
        if (n_008120B0) n_008120B0->AddRef_008120B0();
        if (p_008120B0) p_008120B0->Release_008120B0();
        p_008120B0 = n_008120B0;
    }
}
#pragma code_seg()

struct G61R_00817A40 { virtual void v0_00817A40(); virtual void AddRef_00817A40(); virtual void Release_00817A40(); };
struct G61J_00817A40 { char pad_00817A40[0x10]; G61R_00817A40 *p_00817A40; void M_00817A40(G61R_00817A40 *n_00817A40); };
#pragma code_seg(".text$00817A40")
void G61J_00817A40::M_00817A40(G61R_00817A40 *n_00817A40)
{
    if (n_00817A40) n_00817A40->AddRef_00817A40();
    if (p_00817A40) p_00817A40->Release_00817A40();
    p_00817A40 = n_00817A40;
}
#pragma code_seg()

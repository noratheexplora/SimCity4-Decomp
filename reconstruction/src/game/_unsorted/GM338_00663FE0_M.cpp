struct Gm_a_00663FE0 { int z; void D_00915eb5(); };
struct Gm_b_00663FE0 { int v0; char pad[0xd4]; int vd8; Gm_a_00663FE0 m; void Base_0099e1a2(); void Fn(); };
#pragma code_seg(".text$00663FE0")
void Gm_b_00663FE0::Fn()
{
    v0 = 0xaab558;
    vd8 = 0xaab530;
    m.D_00915eb5();
    Base_0099e1a2();
}
#pragma code_seg()

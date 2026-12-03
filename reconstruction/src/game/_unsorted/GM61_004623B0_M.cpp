struct G61LB_004623B0 { void *a_004623B0; void *b_004623B0; void *c_004623B0; };
void __cdecl G61DB_004623B0(void *p_004623B0);
struct G61HB_004623B0 { void Fn_004623B0(unsigned x_004623B0, G61LB_004623B0 *l_004623B0); void M_004623B0(unsigned x_004623B0); };
#pragma code_seg(".text$004623B0")
void G61HB_004623B0::M_004623B0(unsigned x_004623B0)
{
    G61LB_004623B0 l_004623B0 = {0, 0, 0};
    Fn_004623B0(x_004623B0, &l_004623B0);
    if (l_004623B0.a_004623B0) G61DB_004623B0(l_004623B0.a_004623B0);
}
#pragma code_seg()

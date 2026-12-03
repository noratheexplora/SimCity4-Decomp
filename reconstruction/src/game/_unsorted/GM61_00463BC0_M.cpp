struct G61LC_00463BC0 { void *a_00463BC0; void *b_00463BC0; void *c_00463BC0; };
void __cdecl G61DC_00463BC0(void *p_00463BC0);
struct G61HC_00463BC0 { void Fn_00463BC0(unsigned x_00463BC0, G61LC_00463BC0 *l_00463BC0); void M_00463BC0(unsigned x_00463BC0); };
#pragma code_seg(".text$00463BC0")
void G61HC_00463BC0::M_00463BC0(unsigned x_00463BC0)
{
    G61LC_00463BC0 l_00463BC0 = {0, 0, 0};
    Fn_00463BC0(x_00463BC0, &l_00463BC0);
    if (l_00463BC0.a_00463BC0) G61DC_00463BC0(l_00463BC0.a_00463BC0);
}
#pragma code_seg()

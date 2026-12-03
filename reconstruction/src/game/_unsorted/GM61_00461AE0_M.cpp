struct G61LA_00461AE0 { void *a_00461AE0; void *b_00461AE0; void *c_00461AE0; };
void __cdecl G61DA_00461AE0(void *p_00461AE0);
struct G61HA_00461AE0 { void Fn_00461AE0(unsigned x_00461AE0, G61LA_00461AE0 *l_00461AE0); void M_00461AE0(unsigned x_00461AE0); };
#pragma code_seg(".text$00461AE0")
void G61HA_00461AE0::M_00461AE0(unsigned x_00461AE0)
{
    G61LA_00461AE0 l_00461AE0 = {0, 0, 0};
    Fn_00461AE0(x_00461AE0, &l_00461AE0);
    if (l_00461AE0.a_00461AE0) G61DA_00461AE0(l_00461AE0.a_00461AE0);
}
#pragma code_seg()

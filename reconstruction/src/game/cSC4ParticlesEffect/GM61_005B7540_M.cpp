struct G61R_005B7540 { virtual void v0_005B7540(); virtual void v1_005B7540(); virtual void Release_005B7540(); };
int *__cdecl G61X_005B7540(G61R_005B7540 **out_005B7540, G61R_005B7540 *a_005B7540, unsigned id_005B7540, int z_005B7540);
#pragma code_seg(".text$005B7540")
char __stdcall G61F_005B7540(G61R_005B7540 *p_005B7540)
{
    int v_005B7540 = *G61X_005B7540(&p_005B7540, p_005B7540, 0xa821ef94, 0);
    if (p_005B7540) p_005B7540->Release_005B7540();
    return v_005B7540 == 0;
}
#pragma code_seg()

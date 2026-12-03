struct G61V_00474310 {
    int pad_00474310; int *e_00474310; int *cap_00474310;
    void Ins_00474310(int *pos_00474310, const int *x_00474310, const int *const *px_00474310, int n_00474310, int f_00474310);
};
#pragma code_seg(".text$00474310")
bool __cdecl G61F_00474310(int x_00474310, G61V_00474310 **pv_00474310)
{
    G61V_00474310 *v_00474310 = *pv_00474310;
    int *e_00474310 = v_00474310->e_00474310;
    if (e_00474310 != v_00474310->cap_00474310) {
        if (e_00474310) *e_00474310 = x_00474310;
        v_00474310->e_00474310++;
        return true;
    }
    v_00474310->Ins_00474310(e_00474310, &x_00474310, (const int *const *)&pv_00474310, 1, 1);
    return true;
}
#pragma code_seg()

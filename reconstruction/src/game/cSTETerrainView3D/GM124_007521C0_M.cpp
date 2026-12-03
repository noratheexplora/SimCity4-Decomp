struct G124T_007521C0 {
    void Begin_0075C9F0();
    void Draw_0075CB50(int row, int lo, int hi);
    void End_0075CAD0();
};
extern char *DAT_00b4c6d0;
extern int *DAT_00b4c6d4;
extern int *DAT_00b4c6d8;
struct G124_007521C0 {
    char pad[0x98];
    int row0; char pad1[4]; int row1;
    bool Draw(G124T_007521C0 *t);
};
#pragma code_seg(".text$007521C0")
bool G124_007521C0::Draw(G124T_007521C0 *t)
{
    t->Begin_0075C9F0();
    for (int i = row0; i < row1; i++) {
        if (DAT_00b4c6d0[i] != 0 || DAT_00b4c6d0[i + 1] != 0) {
            int hi = DAT_00b4c6d4[i] - 1;
            int lo = DAT_00b4c6d8[i];
            if (hi > lo)
                t->Draw_0075CB50(i, lo, hi);
        }
    }
    t->End_0075CAD0();
    return true;
}
#pragma code_seg()

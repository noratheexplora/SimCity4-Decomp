extern int DAT_00b4e1c0; extern unsigned DAT_00b4e1c8; extern int DAT_00b4e1c4;
extern int DAT_00b0d5ec; extern unsigned DAT_00b0d5a0; extern int DAT_00b0d5a4;
extern int DAT_00b0d594;
struct G166J_Ter_00747B20 {
    char pad[0x40];
    int arr[4];
    void Step_00746AD0(int *a, int p);
    void Fin_00746F40(int q);
    void Erosion(int mode, bool flag);
};
#pragma code_seg(".text$00747B20")
void G166J_Ter_00747B20::Erosion(int mode, bool flag)
{
    if (mode == 0) {
        int q, p;
        unsigned n;
        if (flag) {
            q = DAT_00b4e1c0; n = DAT_00b4e1c8; p = DAT_00b4e1c4;
        } else {
            q = DAT_00b0d5ec; n = DAT_00b0d5a0; p = DAT_00b0d5a4;
        }
        for (unsigned i = n; i > 0; i--)
            Step_00746AD0(arr, p);
        Fin_00746F40(q);
    } else if (mode == 1) {
        Fin_00746F40(DAT_00b0d594);
    }
}
#pragma code_seg()

extern int DAT_00b50938;
struct G102F_E_0086E1E0 { int a; int b; };
extern G102F_E_0086E1E0* DAT_00b50ae8;
#pragma code_seg(".text$0086E1E0")
int G102F_0086E1E0() {
    int n = DAT_00b50938;
    int i = 0;
    n &= 0xffff;
    if (n > 0) {
        do {
            if (DAT_00b50ae8[i].a == 0) return i;
            i++;
        } while (i < n);
    }
    return -9;
}
#pragma code_seg()

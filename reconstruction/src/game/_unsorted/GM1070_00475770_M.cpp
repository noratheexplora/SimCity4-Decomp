//@@block 00475770
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern const double DAT_00a80990;
struct N47 { N47* next; int p4; int b; int pc; int a; };
struct C47 {
    N47* first; N47* last; int m8; int mc;
    __int64 cnt;
    char pad[0x10];
    double m28; double m30; double r38; double r40;
    void FUN_00475770();
};
#pragma code_seg(".text$00475770")
void C47::FUN_00475770()
{
    double s1 = DAT_00a80990;
    double s2 = DAT_00a80990;
    for (N47* n = first; n != last; n = n->next) {
        double d = (double)(n->a - m8) - m28;
        s1 += d * d;
        double e = (double)n->b - m30;
        s2 += e * e;
    }
    r38 = cnt != 0 ? sqrt(s1 / (double)cnt) : DAT_00a80990;
    r40 = cnt != 0 ? sqrt(s2 / (double)cnt) : DAT_00a80990;
}
#pragma code_seg()



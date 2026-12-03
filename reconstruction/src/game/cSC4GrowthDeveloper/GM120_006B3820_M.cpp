struct G120R_006B3820 {
    char d[0x18];
    void Init_00913A5C(unsigned seed);
    unsigned Next_00913696();
};
struct G120P_006B3820 { unsigned x, y; };
extern unsigned DAT_00b49078;
#pragma code_seg(".text$006B3820")
unsigned __cdecl G120_Cmp006B3820(const G120P_006B3820 *a, const G120P_006B3820 *b)
{
    G120R_006B3820 r1;
    r1.Init_00913A5C(((a->y << 16) + a->x) << 4 ^ DAT_00b49078);
    unsigned v1 = r1.Next_00913696();
    G120R_006B3820 r2;
    r2.Init_00913A5C(((b->y << 16) + b->x) << 4 ^ DAT_00b49078);
    unsigned v2 = r2.Next_00913696();
    return v2 < v1;
}
#pragma code_seg()

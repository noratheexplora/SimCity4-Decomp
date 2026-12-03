struct Tag_G778_00778B50 { Tag_G778_00778B50() {} };
struct SS_G778_00778B50 { char *b, *e, *c; void AssignR_00408A70(char *, char *, const Tag_G778_00778B50 &); // 0x408a70
};
struct IS_G778_00778B50 { virtual void f0_00778B50(); };
struct RS_G778_00778B50 : IS_G778_00778B50, SS_G778_00778B50 {};
struct C_G778_00778B50 {
    char pad[0x28]; int m28, m2c, m30; RS_G778_00778B50 m34;
    void Get(int *a, int *b, int *c, RS_G778_00778B50 &o);
};
#pragma code_seg(".text$00778B50")
void C_G778_00778B50::Get(int *a, int *b, int *c, RS_G778_00778B50 &o)
{
    *a = m28;
    *b = m2c;
    *c = m30;
    SS_G778_00778B50 *s = &m34;
    o.AssignR_00408A70(s->b, s->e, Tag_G778_00778B50());

}
#pragma code_seg()

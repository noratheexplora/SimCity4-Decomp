//@@block 0046BF00
struct g1344_Ind_46B_0046BF00 { char p[0x110]; unsigned flags; int p114; float f118; float f11c; };
struct g1344_DV_46B_0046BF00 {
    char p[0x48]; g1344_Ind_46B_0046BF00 *sel;
    void Look_0046BF00(g1344_Ind_46B_0046BF00 **, g1344_Ind_46B_0046BF00 *);
    void FlashIndicator(g1344_Ind_46B_0046BF00 *a, bool b, float f);
};
#pragma code_seg(".text$0046BF00")
void g1344_DV_46B_0046BF00::FlashIndicator(g1344_Ind_46B_0046BF00 *a, bool b, float f)
{
    Look_0046BF00(&a, a);
    g1344_Ind_46B_0046BF00 * c_131 = *(g1344_Ind_46B_0046BF00 * volatile*)&a;
    g1344_Ind_46B_0046BF00 *p = c_131;
    g1344_Ind_46B_0046BF00 *s = sel;
    if (p != s)
    {
        if (b)
        {
            p->flags = p->flags | 0x100;
            p->f11c = f;
            if (p->f118 > f)
            {
                p->f118 = f;
            }
        }
        else
        {
            p->flags = p->flags & ~0x100;
        }
    }
}
#pragma code_seg()

struct Q_004F9690 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Set(int, int, int); };
struct Sub_004F9690 { float v; bool F_004f7c50(float); };
struct C_004F9690 {
    char p0[0x10]; Q_004F9690 *q; int p14; int vol; float scale;
    char p20[0x20]; Sub_004F9690 sub; char p44[8]; int *lst; int cnt;
    void U_004f9050();
    void F(unsigned v);
};
#pragma code_seg(".text$004F9690")
void C_004F9690::F(unsigned v)
{
    if (sub.F_004f7c50((float)v))
    {
        int t = (int)sub.v;
        vol = t;
        q->Set(0x15, (int)((float)t * scale), 0);
        if (*lst != (int)lst || cnt) U_004f9050();
    }
}
#pragma code_seg()


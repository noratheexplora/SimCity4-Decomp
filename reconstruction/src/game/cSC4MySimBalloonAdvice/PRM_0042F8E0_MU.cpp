struct G127_I_0042F8E0_0042F8E0 { int a, b, c; G127_I_0042F8E0_0042F8E0() : a(0), b(0), c(0) {} };
struct G127_El_0042F8E0_0042F8E0 { char pad[0x30]; void Get(G127_I_0042F8E0_0042F8E0 *o); };
struct G127_BA_0042F8E0_0042F8E0 {
    int pad;
    G127_El_0042F8E0_0042F8E0 *b;
    G127_El_0042F8E0_0042F8E0 *e;
    int GetIconBalloonID(int idx);
};
#pragma code_seg(".text$0042F8E0")

int G127_BA_0042F8E0_0042F8E0::GetIconBalloonID(int idx)
{
    G127_El_0042F8E0_0042F8E0 * c_12 = b;
    if ((unsigned)idx < (unsigned)(e - b) && idx >= 0)
    {
        G127_I_0042F8E0_0042F8E0 i;
        b[idx].Get(&i);
        return i.c;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()

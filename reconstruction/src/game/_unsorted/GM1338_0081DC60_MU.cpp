//@@block 0081DC60
struct G1338T_81DC_0081DC60 { void L_0046f820(int a); };
void __cdecl F_0081da90_0081DC60(int *s);
struct G1338S_81DC_0081DC60 {
    int vt;
    bool f4;
    char pad[0x18 - 5];
    int s0;
    int s1;
    bool D();
};
#pragma code_seg(".text$0081DC60")
bool G1338S_81DC_0081DC60::D()
{
    if (f4)
    {
        int *s = &s0;
        F_0081da90_0081DC60(s);
        if (s[1])
        {
            ((G1338T_81DC_0081DC60 *)s)->L_0046f820(((int *)*s)[1]);
            ((int *)*s)[2] = *s;
            ((int *)*s)[1] = 0;
            ((int *)*s)[3] = *s;
            s[1] = 0;
        }
        f4 = 0;
    }
    return true;
}
#pragma code_seg()




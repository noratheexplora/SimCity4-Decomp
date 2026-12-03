struct G100_006E0A00 {
	char pad[0xd8]; int a; char pad1[4]; int e0; char pad2[0xf4 - 0xe4]; int f4; char pad3[0xfc - 0xf8]; float f;
	int Reset(); };
#pragma code_seg(".text$006E0A00")
int G100_006E0A00::Reset()
{
    int c=(int)((float)a*f);
    int e=e0;
    int old=f4;
    f4=0;
    int r_4;
    if (!(e<c))
    {
        int d=old-c;
        int r=d+e;
        r_4 = r;
        e0=c;
    }
    else
    {
        r_4 = old;
    }
    return r_4;
}
#pragma code_seg()

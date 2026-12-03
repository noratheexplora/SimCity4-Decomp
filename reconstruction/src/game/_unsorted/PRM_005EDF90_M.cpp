struct G290W { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void W8(unsigned char a); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void W32(int a); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void WB(void *p, int n); };
struct G290P { char pad[0x18]; unsigned char b18, b19, b1a[4]; int pad2; int i24[11]; int i50[4]; int i60[2]; char b68[0x50]; };
#pragma code_seg(".text$005EDF90")
bool __stdcall FUN_005edf90(G290P *p, G290W *w)
{
    w->W8(p->b18);
    w->W8(p->b19);
    for (int i = 0; i < 4; i++)
    {
        w->W8(p->b1a[i]);
    }
    int *q = &p->i24[0];
    for (int n = 4; n != 0; n--)
    {
        w->W32(q[-1]);
        w->W32(q[0]);
        w->W32(q[1]);
        q += 3;
    }
    int *r = &p->i50[0];
    for (int n = 4; n != 0; n--)
    {
        w->W32(*r);
        r++;
    }
    w->WB(p->b68, 0x50);
    return true;
}
#pragma code_seg()

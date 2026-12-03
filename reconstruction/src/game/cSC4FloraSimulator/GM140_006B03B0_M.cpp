struct G140a_A_006B03B0 { virtual void x0(); virtual void x1(); virtual void Release(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual int v1c(); };
struct G140a_Svc_006B03B0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual bool Lookup(unsigned,unsigned,void*,int,int); };
struct G140a_O_006B03B0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void v14(unsigned,G140a_A_006B03B0*); };
extern G140a_Svc_006B03B0 *DAT_00b43ca8;
bool __cdecl G140a_Chk_005FD480(int a, int b, unsigned *out);
struct G140a_Sim_006B03B0 { static void AddStaticFloraDataStatic_006B03B0(unsigned x, G140a_O_006B03B0 *o); };
#pragma code_seg(".text$006B03B0")
void G140a_Sim_006B03B0::AddStaticFloraDataStatic_006B03B0(unsigned x, G140a_O_006B03B0 *o)
{
    G140a_A_006B03B0 *a;
    unsigned b;
    if (DAT_00b43ca8->Lookup(x, 0xa52160f5, &a, 0, 0)) {
        int n = a->v1c();
        b = 0;
        if (G140a_Chk_005FD480(n, 0x10, &b) && b == 0xf)
            o->v14(x, a);
        a->Release();
    }
}
#pragma code_seg()

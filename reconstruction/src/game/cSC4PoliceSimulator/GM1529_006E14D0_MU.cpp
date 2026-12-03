//@@block 006E14D0
struct PV_006E14D0_006E14D0 { int* p; int b; int c; };
extern "C" char __cdecl FUN_005ff510_006E14D0(void *props, unsigned int key, void *out);
extern "C" void __cdecl FUN_0090cf63_006E14D0(void *p);
struct PO_006E14D0_006E14D0 { virtual void v0_006E14D0(); virtual void v1_006E14D0(); virtual void v2_006E14D0(); virtual void v3(); virtual void v4(); virtual void v5_006E14D0(); virtual void* GetProps(); };
struct PH_006E14D0_006E14D0 { int Get(PO_006E14D0_006E14D0* o); };
#pragma code_seg(".text$006E14D0")
int PH_006E14D0_006E14D0::Get(PO_006E14D0_006E14D0* o)
{
    int r = 0;
    PV_006E14D0_006E14D0 v;
    v.p = 0;
    v.b = 0;
    v.c = 0;
    if (FUN_005ff510_006E14D0(o->GetProps(), 0x8a70a0b9, &v))
        r = v.p[1];
    if (v.p)
        FUN_0090cf63_006E14D0(v.p);
    return r;
}
#pragma code_seg()




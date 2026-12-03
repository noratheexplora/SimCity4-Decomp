//@@block 006E1520
struct PV_006E1520_006E1520 { int* p; int b; int c; };
extern "C" char __cdecl FUN_005ff510_006E1520(void *props, unsigned int key, void *out);
extern "C" void __cdecl FUN_0090cf63_006E1520(void *p);
struct PO_006E1520_006E1520 { virtual void v0_006E1520(); virtual void v1_006E1520(); virtual void v2_006E1520(); virtual void v3(); virtual void v4(); virtual void v5_006E1520(); virtual void* GetProps(); };
struct PH_006E1520_006E1520 { int Get(PO_006E1520_006E1520* o); };
#pragma code_seg(".text$006E1520")
int PH_006E1520_006E1520::Get(PO_006E1520_006E1520* o)
{
    int r = 0;
    PV_006E1520_006E1520 v;
    v.p = 0;
    v.b = 0;
    v.c = 0;
    if (FUN_005ff510_006E1520(o->GetProps(), 0x8a70a0b9, &v))
        r = v.p[0];
    if (v.p)
        FUN_0090cf63_006E1520(v.p);
    return r;
}
#pragma code_seg()




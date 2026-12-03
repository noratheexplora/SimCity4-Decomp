struct G124I_007C2910 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void Free(void *p); };
extern G124I_007C2910 *DAT_00b4e1f0;
extern void *DAT_00b4e1e4;
extern void *DAT_00b4e1e8;
#pragma code_seg(".text$007C2910")
bool __cdecl G124Destroy_007C2910()
{
    if (DAT_00b4e1f0) {
        if (DAT_00b4e1e4) {
            DAT_00b4e1f0->Free(DAT_00b4e1e4);
            DAT_00b4e1e4 = 0;
        }
        if (DAT_00b4e1e8) {
            DAT_00b4e1f0->Free(DAT_00b4e1e8);
            DAT_00b4e1e8 = 0;
        }
        return true;
    }
    return false;
}
#pragma code_seg()

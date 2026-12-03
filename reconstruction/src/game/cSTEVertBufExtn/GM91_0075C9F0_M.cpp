struct G91A_0075C9F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void *Create(unsigned a, unsigned b); };
extern unsigned DAT_00b4c8a4, DAT_00b4c8a8, DAT_00b4c8a0, DAT_00b4c89c;
extern void *DAT_00b4c8ac;
extern G91A_0075C9F0 *DAT_00b4c8b0;
#pragma code_seg(".text$0075C9F0")
bool G91_0075C9F0()
{
    DAT_00b4c8ac = DAT_00b4c8b0->Create(DAT_00b4c8a8, DAT_00b4c8a4);
    if (!DAT_00b4c8ac)
        return false;
    DAT_00b4c8a0 = 0;
    DAT_00b4c89c = 0;
    return true;
}
#pragma code_seg()

struct I_5EDA50_005EDA50 { virtual void v0_005EDA50(); virtual void v1_005EDA50(); virtual void v2_005EDA50(); virtual void v3(int); };
struct C_5EDA50_005EDA50 { char pad[0x3b]; unsigned char fl; char pad2[0x6c-0x3c]; I_5EDA50_005EDA50 *p; char pad3[0x90-0x70]; bool done; bool F(char b); };
#pragma code_seg(".text$005EDA50")
bool C_5EDA50_005EDA50::F(char b)
{
    if (p) {
        if (fl & 2)
            p->v3(b == 0);
        done = true;
        return true;
    }
    if (!done)
        done = true;
    return false;
}
#pragma code_seg()

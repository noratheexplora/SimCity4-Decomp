struct G196C_007CE080 {
    char pad[0xf0]; float f0; char p1[0x108-0xf4]; int lvl; 
    bool Set_007cdc50(float v);
    bool ZoomIn();
};
#pragma code_seg(".text$007CE080")
bool G196C_007CE080::ZoomIn()
{
    int l = lvl;
    int n = f0 > 1.5 ? l + 1 : l;
    if ((float)n < *(float *)((char *)this + 0xfc)) {
        int m = l;
        if (f0 > 1.5) m++;
        return Set_007cdc50((float)(m + 1));
    }
    return false;
}
#pragma code_seg()

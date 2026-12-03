struct C82_00826AA0_00826AA0 {
    char p0[0x30];
    int n30;
    int p34;
    short n38;
    short p3a;
    void *p3c;
    int p40;
    unsigned long flags;
    bool Add(unsigned long f);
};
#pragma code_seg(".text$00826AA0")
bool C82_00826AA0_00826AA0::Add(unsigned long f)
{
    if (p3c) {
        if (f & 0x8000)
            n30++;
        flags |= f;
        n38++;
        return true;
    }
    return false;
}
#pragma code_seg()

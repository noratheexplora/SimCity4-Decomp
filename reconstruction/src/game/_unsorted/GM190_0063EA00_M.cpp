struct G190_S_0063EA00 {
    char pad[0x20];
    unsigned u20;
    int v24;
    int Q();
    bool F(void* out);
};
#pragma code_seg(".text$0063EA00")
bool G190_S_0063EA00::F(void* out)
{
    int k = Q();
    if (k == 0x101) {
        *(int*)out = v24;
        return true;
    }
    if (k == 0x100) {
        *(float*)out = (float)u20;
        return true;
    }
    return false;
}
#pragma code_seg()

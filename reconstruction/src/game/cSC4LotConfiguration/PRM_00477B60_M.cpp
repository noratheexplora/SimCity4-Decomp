struct G148_E_00477B60 { unsigned char type; char pad[0x33]; };
struct G148_V_00477B60 {
    G148_E_00477B60 *b, *e;
    int size() const { return e - b; }
    G148_E_00477B60& operator[](unsigned i) { return b[i]; }
};
struct G148_C_00477B60 {
    char pad[0x90];
    G148_V_00477B60 v;
    bool F(long t);
};
#pragma code_seg(".text$00477B60")
bool G148_C_00477B60::F(long t)
{
    unsigned i = 0;
    int n = v.size();
    while (true != 0)
    {
        if ((int)i >= n)
        {
            return false;
        }
        if ((long)v[i].type == t)
        {
            break;
        }
        i++;
    }
    return true;
}
#pragma code_seg()

struct G153W_007696D0;
bool __cdecl F009afebc_153(G153W_007696D0 *w, unsigned id);
void __cdecl F009afd73_153(G153W_007696D0 *w, unsigned id, int v);
struct G153_007696D0 {
    char pad[0xc];
    G153W_007696D0 *f0c;
    void EnableStyleButtons();
};
#pragma code_seg(".text$007696D0")
void G153_007696D0::EnableStyleButtons()
{
    unsigned n = 0;
    unsigned i;
    for (i = 0x2000; i <= 0x2002 + 1; i++)
    {
        G153W_007696D0 * c_15 = f0c;
        if (F009afebc_153(c_15, i))
        {
            n++;
        }
    }
    i = 0x2000;
    if (n > 1)
    {
        do
        {
            F009afd73_153(f0c, i, 1);
            i++;
        }
        while (i <= 0x2003);
    }
    else
    {
        do
        {
            G153W_007696D0 * c_2 = *(G153W_007696D0 * volatile*)&f0c;
            if (F009afebc_153(c_2, i))
            {
                F009afd73_153(f0c, i, 0);
            }
            i++;
        }
        while (i <= 0x2003);
    }
}
#pragma code_seg()

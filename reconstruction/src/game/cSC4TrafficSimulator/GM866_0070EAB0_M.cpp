extern int DAT_00ab31a8[];
extern int DAT_00ab325c[];
extern int DAT_00ab326c[];
extern unsigned short DAT_00b0d470[];
struct G192T_0070EAB0 {
    char pad0[0x58]; int p58;
    char pad1[0x18c-0x5c]; int x0, y0, x1, y1;
    int Set(int x, unsigned y, int a, int b, int c);
};
//@@block 0070EAB0
extern int DAT_00ab31a8[];
extern int DAT_00ab325c[];
extern int DAT_00ab326c[];
extern unsigned short DAT_00b0d470[];
struct Cell70E { unsigned short w[18]; unsigned short d[4]; unsigned short pad; };
struct T70E {
    char pad0[0x58]; Cell70E *cells;
    char pad1[0x18c - 0x5c]; int x0, y0, x1, y1;
    void Set(int x, int y, int a, int b, int c);
};
#pragma code_seg(".text$0070EAB0")
void T70E::Set(int x, int y, int a, int b, int c)
{
    unsigned short *p = (unsigned short *)((char *)cells + (x << 8 | y) * 0x2e);
    p[c] |= (unsigned short)(1 << (b + a * 4));
    if (DAT_00ab31a8[c] == 1)
    {
        int nx = DAT_00ab325c[b] + x;
        int ny = DAT_00ab326c[b] + y;
        if (nx >= x0 && ny >= y0 && nx <= x1 && ny <= y1)
        {
            p = (unsigned short *)((char *)cells + (nx << 8 | ny) * 0x2e);
            p[(b + 2) % 4 + 0x12] |= DAT_00b0d470[a];
        }
    }
}
#pragma code_seg()






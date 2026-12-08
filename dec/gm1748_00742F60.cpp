//@@block 00742F60
struct G174_Tx_00742F60 { unsigned a, n; };
struct G174_UV_00742F60 { unsigned short *b, *e, *c; };
extern unsigned* DAT_00b4bc90;
extern unsigned DAT_00b4bc20[];
extern G174_UV_00742F60 DAT_00b4bc9c[];
extern G174_Tx_00742F60** DAT_00b4c670[];
struct G174_T_00742F60 {
    char pad0[0x37];
    unsigned sz;
    char pad1[0xbc - 0x3c];
    unsigned idx;
    unsigned F(unsigned x, unsigned t);
};
#pragma code_seg(".text$00742F60")
unsigned G174_T_00742F60::F(unsigned x, unsigned t)
{
    unsigned row = x / sz;
    unsigned col = x % sz;
    x = (unsigned)(row / DAT_00b4bc90[idx] * DAT_00b4bc20[idx] + col / DAT_00b4bc90[idx]);
    return DAT_00b4bc9c[idx].b[x] % DAT_00b4c670[idx][t]->n;
}
#pragma code_seg()

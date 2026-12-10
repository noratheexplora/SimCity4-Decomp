struct G192E_00867C50 {
    char pad0[0x36]; short s36; char pad1[6]; short s3e; char pad2[4]; signed char c44; signed char c45;
    char pad3[0x5b-0x46]; unsigned char u5b; char pad4[8]; signed char *p64; char pad5[4]; signed char *p6c; char pad6[0x80-0x70];
};
extern G192E_00867C50 *DAT_00b50ae4;
extern signed char DAT_00b50a79;
#pragma code_seg(".text$00867C50")
void __cdecl G192F_00867C50(int n)
{
    G192E_00867C50 *e;
    signed char * c_150 = *(signed char * volatile*)&e->p6c;
    e = DAT_00b50ae4 + n;
    e->c45 = (e->c44 * e->s3e * e->s36 * DAT_00b50a79) / 2048383;
    if (c_150)
    {
        e->c45 = (e->p6c[e->u5b] * e->c45) / 127;
    }
    if (!(!e->p64))
    {
        e->c45 = e->p64[e->c45];
    }
}
#pragma code_seg()

struct G151_G_007A7770 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void M18(void *p, unsigned id); };
extern G151_G_007A7770 *DAT_00b43ccc;
void *__cdecl G151_Memset_00910003(void *p, int c, unsigned n);
struct G151_B_007A7770 {
    char pad0[4]; char f4[4]; unsigned flags; char pad1[0x25-0xc]; char f25; char f26; char pad2[2]; char f29; char pad3[0x48-0x2a]; char arr[16];
    unsigned SetFlags(unsigned clr, unsigned set);
};
#pragma code_seg(".text$007A7770")
unsigned G151_B_007A7770::SetFlags(unsigned clr, unsigned set)
{
    if (f29) {
        G151_G_007A7770 *g = DAT_00b43ccc;
        if (flags & 2) {
            char *p = f4;
            g->M18(p, 0x99ef1143);
            g->M18(p, 0x99ef1142);
        }
        f29 = 0;
    }
    flags = (flags & ~clr) ^ set;
    G151_Memset_00910003(arr, -1, 16);
    f25 = 1;
    f26 = 1;
    return flags;
}
#pragma code_seg()

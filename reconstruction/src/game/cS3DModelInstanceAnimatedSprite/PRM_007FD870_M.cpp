//@@block 007FD870
struct M7FD { void C(int); };
#pragma code_seg(".text$007FD870")
unsigned * __fastcall FUN_007fd870(unsigned *p, int _edx, int most)
{
    if (!(!most))
    {
        p[1] = 0xabd1c4;
        p[10] = 0xabd1bc;
        p[0x33] = 0xaa1f38;
    }
    p[0] = 0xabd168;
    *(unsigned *)((char *)p + ((int *)p[1])[1] + 4) = 0xabd118;
    ((M7FD *)(p + 2))->C(0);
    p[0] = 0xabd088;
    p[2] = 0xabd064;
    *(unsigned *)((char *)p + ((int *)p[1])[1] + 4) = 0xabd018;
    int o = ((int *)p[1])[1];
    *(int *)((char *)p + o) = o - 200;
    p[0x29] = 0;
    p[0x2a] = 0;
    p[0x2b] = 0;
    p[0x2c] = 0;
    p[0x2d] = 0;
    unsigned * c_183 = p;
    unsigned char *b = (unsigned char *)c_183;
    b[0xb8] = 0xff;
    b[0xb9] = 0xff;
    b[0xc5] = 1;
    *(unsigned short *)(b + 0x9e) = 1;
    c_183[0x30] = 0;
    b[0xc6] = 0;
    c_183[0x2f] = 0xc2c80000;
    b[0xc4] = 3;
    return c_183;
}
#pragma code_seg()

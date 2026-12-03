struct G155G_0074A390 { char pad[0x4ec]; bool flag; };
extern G155G_0074A390 *DAT_00b43cd8;
extern int DAT_00b0d698, DAT_00b0d69c, DAT_00b0d6a0, DAT_00b0d6a4;
void __cdecl G155F_00743400(unsigned id, void *p);
void __cdecl G155F_00743380(unsigned id, int a, int b, int c, int d);
struct G155_0074A390 {
    char pad[4];
    char sub[0x40 - 4];
    char pad1[0xa8 - 0x40];
    unsigned a8;
    int ac, b0, b4, b8;
    char pad2[0xd4 - 0xbc];
    bool d4;
    char pad3[3];
    int d8;
    char pad4[0xe8 - 0xdc];
    int e8;
    void F7467f0();
    void F749af0(int dt);
    void F7440c0(void *p);
    void Tick(int dt);
};
#pragma code_seg(".text$0074A390")
void G155_0074A390::Tick(int dt)
{
    if (e8 && d8 < 2) {
        ++d8;
        if (d8 == 2) {
            if (DAT_00b43cd8->flag) G155F_00743400(0x2a612643, (char *)this + 4);
            else G155F_00743380(0xca63d517, 0, 0, 0, 0);
        }
    }
    if (d4) F7467f0();
    F749af0(dt);
    a8 += dt;
    if (a8 >= 10000000) {
        if (ac != DAT_00b0d698 || b0 != DAT_00b0d69c || b4 != DAT_00b0d6a0 || b8 != DAT_00b0d6a4)
            F7440c0((char *)this + 0x40);
    }
}
#pragma code_seg()

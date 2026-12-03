struct G89R_O_0065A640 { virtual void s0(); virtual void s1(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual int V30(); };
struct G89R_P_0065A640 { int x, y; };
extern int DAT_00b0cfe8[];
extern int DAT_00b0cfec[];
bool __cdecl F006584d0_89R(int, int, void *, int);
struct G89R_D_0065A640 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int V30();
    char pad[0x23c - 4];
    int px, py;
    char pad2[0x264 - 0x244];
    int pz;
    unsigned char M(int i);
};
#pragma code_seg(".text$0065A640")
unsigned char G89R_D_0065A640::M(int i)
{
    if ((V30() & 0x80000000) == 0)
        return 0;
    unsigned char r = 0;
    G89R_O_0065A640 *o = 0;
    if (F006584d0_89R(DAT_00b0cfe8[i * 2] + px, DAT_00b0cfec[i * 2] + py, &o, pz)) {
        r = !((unsigned)o->V30() >> 31);
        o->Release();
    }
    return r;
}
#pragma code_seg()

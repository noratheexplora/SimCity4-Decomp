extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void FUN_005e5620_004BC230(void *p);
void *FUN_005e55e0_004BC230(unsigned n);
template <class T> struct W_prmw_004BC230 { T v; W_prmw_004BC230() {} W_prmw_004BC230(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004BC230 &operator=(T x) { v = x; return *this; } };
struct G198_004BC230_004BC230 {
    char pad[8];
    W_prmw_004BC230<unsigned> m8;
    unsigned mc;
    char *m10;
    char *m14;
    void FUN_004bbe90_004BC230();
    void F(unsigned w, unsigned h, bool z);
};
#pragma code_seg(".text$004BC230")
void G198_004BC230_004BC230::F(unsigned w, unsigned h, bool z)
{
    FUN_005e5620_004BC230(m10);
    m10 = 0;
    FUN_005e5620_004BC230(m14);
    m14 = 0;
    m8 = w;
    if (w == 0)
        m8 = 0x10;
    mc = h;
    if (h == 0)
        mc = 0x10;
    m14 = (char *)FUN_005e55e0_004BC230(mc * m8);
    m10 = (char *)FUN_005e55e0_004BC230(mc * m8);
    if (z)
    {
        FUN_004bbe90_004BC230();
        return;
    }
    if (m14)
    {
        memset(m14, 0, mc * m8);
    }
    if (m10)
    {
        memset(m10, 0, mc * m8);
    }
}
#pragma code_seg()

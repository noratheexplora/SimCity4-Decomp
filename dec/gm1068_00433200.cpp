//@@block 00433200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct G43_RD { unsigned char a, b; };
struct G43_It {
    G43_RD* cur; G43_RD* first; G43_RD* last; G43_RD** node;
    G43_It& operator+=(int n);
    __forceinline G43_It operator+(int n) const { G43_It t = *this; t += n; return t; }
};
struct G43_Dq { G43_It start; __forceinline G43_RD& operator[](int n) { return *(start + n).cur; } };
struct G43_G { V4 V4 virtual int F20(int, int, int, int); };
extern G43_G* DAT_00b43d54;
struct G43_PF {
    char p0[0x2c]; int m2c; int m30; char p1[0x128 - 0x34]; G43_Dq dq;
    bool Step();
};
#pragma code_seg(".text$00433200")
bool G43_PF::Step()
{
    G43_G* g = DAT_00b43d54;
    for (; m30 < m2c; ++m30) {
        int i = m30;
        if (g->F20(dq[i].a, dq[i].b, 0x1fcf, 0)) return true;
    }
    return false;
}
#pragma code_seg()



//@@block 0053CA20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct LM_53c { V4 V1 V1 virtual void* Get(int, int, int); };
struct Ter_53c { V64 V16 V4 V4 V4 V1 V1 V1 virtual void ToCell(float, float, int*, int*); };
struct Tr_53c {
    V16 V4 V4 V4 V1 V1 V1 virtual bool F31(int); V16 V4 virtual void F52(int, int, float, int, int, unsigned, int); V4 V1 V1 virtual int F59();
    char p4[0x1f0]; unsigned char m1f4; char p1f5[0x6f]; float m264; float m268; float m26c;
    bool BaseChoose();
    bool ChooseNewDestination();
};
extern LM_53c* g_53c_b43d08;
extern Ter_53c* g_53c_b43cec;
#pragma code_seg(".text$0053CA20")
bool Tr_53c::ChooseNewDestination()
{
    bool r = BaseChoose();
    if (F59() != 0x10 && !F31(1)) {
        LM_53c* lm = g_53c_b43d08;
        if (lm) {
            int x, z;
            g_53c_b43cec->ToCell(m264, m26c, &x, &z);
            int nx = x, nz = z;
            switch (m1f4) {
            case 0: nx = x - 1; break;
            case 1: nz = z - 1; break;
            case 2: nx = x + 1; break;
            case 3: nz = z + 1; break;
            }
            if (lm->Get(x, z, 0) && !lm->Get(nx, nz, 0))
                F52(0x1e, 0, 5000.0f, 0, 0, 0xc16dc50, 0);
        }
    }
    return r;
}
#pragma code_seg()




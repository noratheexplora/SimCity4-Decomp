//@@block 0075DBF0
struct Pt_75d { float x, y, z; int p0, p1, p2; int u, v; };
struct G_75d { char pad[0xc]; int mc; };
extern G_75d* DAT_00b43dd8;
void* FUN_005e55e0(unsigned);
struct VL_75d {
    char pad[0x1c]; float m1c; char pad2[0x38 - 0x20]; int m38; int m3c; int pad40;
    Pt_75d* m44; int* m48; char pad3[0x130 - 0x4c]; int m130;
    void Assign(int); void Init();
};
#pragma code_seg(".text$0075DBF0")
void VL_75d::Init()
{
    int n = m38 * m3c;
    m44 = (Pt_75d*)FUN_005e55e0(n * 32);
    m48 = (int*)FUN_005e55e0(n * 4);
    for (int j = 0; j < m3c; ++j) {
        float fz = (float)j * m1c;
        int k = m38 * j;
        for (int i = 0; i < m38; ++i, ++k) {
            m44[k].x = (float)i * m1c;
            m44[k].z = fz;
            m44[k].u = 0;
            m44[k].v = 0;
            m48[k] = 0;
        }
    }
    if (DAT_00b43dd8) m130 = DAT_00b43dd8->mc;
    else m130 = 0;
    Assign(m130);
}
#pragma code_seg()





//@@block 008102D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct O1_810 { V1 V1 virtual void Release(); V1 V1 virtual void F5(); };
struct O2_810 { V4 V1 V1 V1 virtual bool F7(); V1 virtual void F9(); };
struct Tmr_810 { void Reset(); };
struct HE_810 { int a, b, c; };
struct Cmp_810 { char c; };
void __cdecl Adj_810(HE_810*, int, int, HE_810, Cmp_810);
struct X_810 {
    char p0[0xe0]; Tmr_810 tm; char pe1[0x3f]; O1_810* m120; char p124[0x4c]; int m170; char p174[0xc];
    HE_810* m180; HE_810* m184; char p188[4]; Cmp_810 m18c; char p18d[3]; O2_810* m190;
    void F();
};
#pragma code_seg(".text$008102D0")
void X_810::F()
{
    if (m120) m120->F5();
    if (m120) {
        O1_810* p = m120;
        m120 = 0;
        p->Release();
    }
    tm.Reset();
    m170 = 0;
    if (m190 && m190->F7()) m190->F9();
    while (m180 != m184) {
        Cmp_810 c = m18c;
        HE_810* last = m184;
        HE_810* first = m180;
        HE_810 v = last[-1];
        last[-1] = *first;
        Adj_810(first, 0, (last - 1) - first, v, c);
        m184--;
    }
}
#pragma code_seg()




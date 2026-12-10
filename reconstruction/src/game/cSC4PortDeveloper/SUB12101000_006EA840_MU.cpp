#include <vector>
#define V1_006EA840(n) virtual void v##n();
#define V10_006EA840(n) V1_006EA840(n##0) V1_006EA840(n##1) V1_006EA840(n##2) V1_006EA840(n##3) V1_006EA840(n##4) V1_006EA840(n##5) V1_006EA840(n##6) V1_006EA840(n##7) V1_006EA840(n##8) V1_006EA840(n##9)
struct V_6ea_006EA840 { V1_006EA840(0) V1_006EA840(1) V1_006EA840(2) V1_006EA840(3) virtual int Count(); V10_006EA840(1) V10_006EA840(2) V10_006EA840(3) V10_006EA840(4) V10_006EA840(5) V10_006EA840(6) V10_006EA840(7) V10_006EA840(8) V10_006EA840(9) V1_006EA840(a0) V1_006EA840(a1) V1_006EA840(a2) V1_006EA840(a3) V1_006EA840(a4) V1_006EA840(a5) V1_006EA840(a6) V1_006EA840(a7) virtual unsigned *Data(); };
struct P_6ea_006EA840 { V1_006EA840(0) V1_006EA840(1) V1_006EA840(2) V1_006EA840(3) V1_006EA840(4) virtual V_6ea_006EA840 *Val(); };
struct E_6ea_006EA840 { V1_006EA840(0) V1_006EA840(1) V1_006EA840(2) V1_006EA840(3) V1_006EA840(4) V1_006EA840(5) V1_006EA840(6) V1_006EA840(7) V1_006EA840(8) virtual P_6ea_006EA840 *Find(unsigned); };
struct R_6ea_006EA840 { V1_006EA840(0) V1_006EA840(1) virtual void Release(); V1_006EA840(3) V1_006EA840(4) V1_006EA840(5) V1_006EA840(6) virtual E_6ea_006EA840 *Root(); };
struct K_6ea_006EA840 { unsigned t, g, i; };
struct RM_6ea_006EA840 { V1_006EA840(0) V1_006EA840(1) V1_006EA840(2) virtual bool Load(K_6ea_006EA840 *, unsigned, R_6ea_006EA840 **, int, int); };
extern RM_6ea_006EA840 *g_6ea_b43ca8_006EA840;
struct PD_6ea_006EA840 {
    void *vt; char p4[8]; bool m0c; char p0d[7]; unsigned m14; int m18; char p1c[0x54 - 0x1c];
    std::vector<unsigned> v54;
    void readTunableVars(); bool LoadLot_006EA840(int);
};
#pragma code_seg(".text$006EA840")
void PD_6ea_006EA840::readTunableVars()
{
    if (!m0c)
    {
        if (m14)
        {
            R_6ea_006EA840 *res = 0;
            K_6ea_006EA840 k;
            k.t = 0x6534284a;
            k.g = 0x67cd5fa1;
            k.i = m14;
            if (g_6ea_b43ca8_006EA840->Load(&k, 0xa52160f5, &res, 0, 0))
            {
                P_6ea_006EA840 *p = res->Root()->Find(0x8a270fc3);
                if (p)
                {
                    V_6ea_006EA840 *v = p->Val();
                    unsigned *d = v->Data();
                    m18 = v->Count();
                    for (int i = 0; i < m18; i++, d++)
                        v54.push_back(*d);
                }
                res->Release();
                res = 0;
                for (int j = 0; j < m18; j++)
                    LoadLot_006EA840(j);
            }
            m0c = true;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

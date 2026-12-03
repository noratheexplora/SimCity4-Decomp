//@@block 005BEBA0
struct Obs5BE_005BEBA0 { virtual void v0_005BEBA0(); virtual void Notify(int mode); };
struct E5BE_005BEBA0 { char pad[0x38]; Obs5BE_005BEBA0 *obs; int m3c, m40; };
class C5BE_005BEBA0;
struct Mgr5BE_005BEBA0 { void F(C5BE_005BEBA0 *c); };
class C5BE_005BEBA0 {
public:
    char pad0[0x20];
    int m20;
    bool m24, m25;
    unsigned m28; bool Bit2_005BEBA0() const { return (m28 >> 2) & 1; }
    char pad1[0x114 - 0x2c];
    E5BE_005BEBA0 *vb, *ve, *vc;
    char pad2[0x148 - 0x120];
    Mgr5BE_005BEBA0 *mgr;
    void Update(int mode);
};
#pragma code_seg(".text$005BEBA0")
void C5BE_005BEBA0::Update(int mode)
{
    if (mgr != 0)
    {
        if (mode == 0 && Bit2_005BEBA0())
        {
            mode = 1;
        }
        for (E5BE_005BEBA0 *e = vb; e != ve; ++e)
        {
            e->obs->Notify(mode);
        }
        if (mode != 2 && m20 >= 0)
        {
            mgr->F(this);
        }
        if (mode != 0)
        {
            m24 = 0;
            m25 = 0;
        }
        else
        {
            m25 = 1;
        }
    }
}
#pragma code_seg()






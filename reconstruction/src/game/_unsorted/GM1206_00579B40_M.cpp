//@@block 00579B40
extern int g_B22B4C;
struct DmA0 { virtual void a0(); int x; };
struct DmA8 { virtual void a8(); };
struct DmAC { virtual void ac(); int y[5]; };
struct DmA24 { virtual void a24(); };
struct DmBase : DmA0, DmA8, DmAC, DmA24 { ~DmBase(); };
struct DmZ { virtual void z(); ~DmZ() { g_B22B4C = 0; } };
struct DmD : DmBase, DmZ { virtual void z(); ~DmD() {} DmD *Destroy(unsigned int flags); };
#pragma code_seg(".text$00579B40")
DmD *DmD::Destroy(unsigned int flags)
{
    this->DmD::~DmD();
    if (flags & 1)
        operator delete(this);
    return this;
}
#pragma code_seg()



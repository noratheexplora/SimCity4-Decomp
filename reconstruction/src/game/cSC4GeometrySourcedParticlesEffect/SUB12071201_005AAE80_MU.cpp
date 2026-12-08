#include <vector>
struct cX_005AAE80_005AAE80 { unsigned AddRef(); unsigned Release(); };
struct ARC_005AAE80_005AAE80 {
    cX_005AAE80_005AAE80 *mp;
    ARC_005AAE80_005AAE80(const ARC_005AAE80_005AAE80 &o) : mp(o.mp) { if (mp) mp->AddRef(); }
    ~ARC_005AAE80_005AAE80() { if (mp) mp->Release(); }
    ARC_005AAE80_005AAE80 &operator=(const ARC_005AAE80_005AAE80 &o);
};
struct Part_005AAE80_005AAE80 {
    char pad0[0xb];
    unsigned char enabled;       // +0xb
    char pad0c[4];
    ARC_005AAE80_005AAE80 geom;           // +0x10
};
struct ISrc_005AAE80_005AAE80 {
    virtual void s0_005AAE80();
    virtual int AddRef();
    virtual int Release();
    virtual unsigned GetCount();               // +0xc
    virtual void s10_005AAE80(); virtual void s14_005AAE80();
    virtual Part_005AAE80_005AAE80 *GetAt(unsigned i);  // +0x18
};
struct cSC4GeometrySourcedParticlesEffect_005AAE80_005AAE80 {
    char pad0[0x248];
    std::vector<ARC_005AAE80_005AAE80> parts;          // +0x248
    ISrc_005AAE80_005AAE80 *src;          // +0x254
    void Update_005AAE80();
    void SetGeometrySource(ISrc_005AAE80_005AAE80 *s);
};
#pragma code_seg(".text$005AAE80")
void cSC4GeometrySourcedParticlesEffect_005AAE80_005AAE80::SetGeometrySource(ISrc_005AAE80_005AAE80 *s)
{
    ISrc_005AAE80_005AAE80 *old = src;
    if (s != old)
    {
        if (s) s->AddRef();
        src = s;
        if (old) old->Release();
    }
    parts.erase(parts.begin(), parts.end());
    if (src)
    {
        unsigned n = src->GetCount();
        for (unsigned i = 0; i < n; ++i)
        {
            Part_005AAE80_005AAE80 *p = src->GetAt(i);
            if (p->enabled > 0)
                parts.push_back(p->geom);
        }
    }
    Update_005AAE80();
}
#pragma code_seg()
// submitted: e1-a; model claude-opus-5-5

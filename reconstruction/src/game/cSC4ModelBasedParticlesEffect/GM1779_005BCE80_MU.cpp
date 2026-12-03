//@@block 005BCE80
__forceinline float *MaxElem_5BCE80_005BCE80(float *first, float *last)
{
    float *r = first;
    while (++first != last)
        if (*r < *first) r = first;
    return r;
}
__forceinline float *MinElem_5BCE80_005BCE80(float *first, float *last)
{
    float *r = first;
    while (++first != last)
        if (*first < *r) r = first;
    return r;
}
struct Unk_5BCE80_005BCE80 {
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual int AddRef();
    virtual int Release();
};
struct Ref_5BCE80_005BCE80 {
    Unk_5BCE80_005BCE80 *p;
    ~Ref_5BCE80_005BCE80() { if (p) p->Release(); }
    operator Unk_5BCE80_005BCE80 *() const { return p; }
};
struct G87_BB_00466E10_005BCE80 {
    float mn[3];
    float mx[3];
    G87_BB_00466E10_005BCE80();
};
struct Occ_5BCE80_005BCE80 : Unk_5BCE80_005BCE80 {
    virtual void s3_005BCE80(); virtual void s4_005BCE80(); virtual void s5_005BCE80(); virtual void s6_005BCE80();
    virtual unsigned long GetType();
    virtual void s8_005BCE80(); virtual void s9_005BCE80();
    virtual void GetBounds(float *mn, float *mx);
};
Ref_5BCE80_005BCE80 __cdecl GetIface_5BCE80_005BCE80(Occ_5BCE80_005BCE80 *o, unsigned long iid, int flags);
struct Filter_5BCE80_005BCE80 {
    bool Accept(Occ_5BCE80_005BCE80 *o);
    char pad0[0xc];
    unsigned int noLandmark : 1;
    unsigned int noType : 1;
    bool NoLandmark_005BCE80() const { return noLandmark; }
    bool NoType_005BCE80() const { return noType; }
    float maxSmall;
    float maxLarge;
};
#pragma code_seg(".text$005BCE80")
bool Filter_5BCE80_005BCE80::Accept(Occ_5BCE80_005BCE80 *o)
{
    if (GetIface_5BCE80_005BCE80(o, 0x4b44fbe2, 0) || GetIface_5BCE80_005BCE80(o, 0x2b3b7d86, 0))
        return false;
    if (noLandmark && GetIface_5BCE80_005BCE80(o, 0xa821ef94, 0))
        return false;
    if (NoType_005BCE80() && o->GetType() == 0x74758926)
        return false;
    if (maxLarge > 0.0f || maxSmall > 0.0f) {
        G87_BB_00466E10_005BCE80 bb;
        o->GetBounds(bb.mn, bb.mx);
        float size[3];
        size[0] = bb.mx[0] - bb.mn[0];
        size[1] = bb.mx[1] - bb.mn[1];
        size[2] = bb.mx[2] - bb.mn[2];
        if (maxLarge > 0.0f && *MaxElem_5BCE80_005BCE80(size, size + 3) >= maxLarge)
            return false;
        if (maxSmall > 0.0f && *MinElem_5BCE80_005BCE80(size, size + 3) <= maxSmall)
            return false;
    }
    return true;
}
#pragma code_seg()


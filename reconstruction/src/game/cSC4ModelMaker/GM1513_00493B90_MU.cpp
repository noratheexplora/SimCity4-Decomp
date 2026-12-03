//@@block 00493B90
#include <vector>
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
struct Q93R_00493B90 { virtual int q0_00493B90(); virtual void AddRef(); virtual void Release(); W4 W1 virtual void SetShown(bool); };
struct cISC4Occupant_3B90_00493B90 {
    virtual int q0_00493B90(); virtual void AddRef(); virtual void Release();
    W4 W4 W4 W4
    virtual Q93R_00493B90 *f19();
    W4 W4 W1
    virtual void f29(int);
    W1
    virtual void f31(int);
};
template <class T> struct cRZAutoRefCount_3B90_00493B90 {
    T *p;
    __forceinline cRZAutoRefCount_3B90_00493B90(T *x) : p(0) { if (x) { x->AddRef(); p = x; } }
    __forceinline cRZAutoRefCount_3B90_00493B90(const cRZAutoRefCount_3B90_00493B90 &o) : p(o.p) { if (p) p->AddRef(); }
    __forceinline ~cRZAutoRefCount_3B90_00493B90() { if (p) p->Release(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
};
struct Q93A_00493B90 { W4 virtual bool f4(unsigned int); };
struct Q93B_00493B90 { W1 W1 W1 virtual bool f3(cISC4Occupant_3B90_00493B90 *); };
struct cSC4AnimationCoordinator_3B90_00493B90 { void SetOccupantAnimation(cISC4Occupant_3B90_00493B90 *, bool); };
struct DeferredOccupantOperation_3B90_00493B90 {
    cRZAutoRefCount_3B90_00493B90<cISC4Occupant_3B90_00493B90> occ_00493B90;
    unsigned char type;
    DeferredOccupantOperation_3B90_00493B90(cISC4Occupant_3B90_00493B90 *o) : occ_00493B90(o) {}
};
struct cSC4ModelMaker_3B90_00493B90 {
    void *vt;
    char p0[0x58 - 4];
    Q93B_00493B90 *b58;
    Q93A_00493B90 *a5c;
    Q93A_00493B90 *a60;
    char p1[0x74 - 0x64];
    cSC4AnimationCoordinator_3B90_00493B90 *m74;
    char p2[0xe4 - 0x78];
    std::vector<DeferredOccupantOperation_3B90_00493B90> deferred;
    int f0;
    bool DoTerrainHidingForOccupantCells_00493B90(cISC4Occupant_3B90_00493B90 *, unsigned int, bool);
    void DoOccupantShown(cISC4Occupant_3B90_00493B90 *o, bool shown, unsigned int cell);
};
#pragma code_seg(".text$00493B90")
void cSC4ModelMaker_3B90_00493B90::DoOccupantShown(cISC4Occupant_3B90_00493B90 *o, bool shown, unsigned int cell)
{
    if (!a5c->f4(cell))
        return;
    if (f0) {
        DeferredOccupantOperation_3B90_00493B90 op(o);
        op.type = 3;
        deferred.push_back(op);
    } else {
        if (shown && !b58->f3(o))
            shown = false;
        if (shown)
            o->f29(2);
        else
            o->f31(2);
        if (a60->f4(cell))
            DoTerrainHidingForOccupantCells_00493B90(o, cell, shown);
        cRZAutoRefCount_3B90_00493B90<Q93R_00493B90> r(o->f19());
        if (r)
            r->SetShown(shown);
    }
    m74->SetOccupantAnimation(o, shown);
}
#pragma code_seg()




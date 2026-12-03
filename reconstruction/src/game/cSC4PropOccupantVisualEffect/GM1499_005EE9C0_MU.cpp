//@@block 005EE9C0
#include <string>

class cIGZStringLike_005EE9C0 {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cRZString : public cIGZStringLike_005EE9C0, public std::string {
public:
    unsigned long mRefCount;
};

class cISCPropertyHolder_005EE9C0;
class cISC4VisualEffect_005EE9C0 {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cISC4VisualEffectManager_005EE9C0 {
public:
    virtual void v0_005EE9C0(); virtual void v1_005EE9C0(); virtual void v2_005EE9C0(); virtual void v3(); virtual void v4(); virtual void v5_005EE9C0();
    virtual bool CreateEffectByID(unsigned long type, unsigned long id, cISC4VisualEffect_005EE9C0 **out);   // +0x18
    virtual bool CreateEffectByName(const char *name, cISC4VisualEffect_005EE9C0 **out);                       // +0x1c
};
extern cISC4VisualEffectManager_005EE9C0 *gVisualEffectManager_005EE9C0;

struct EffectRef_005EE9C0 {
    cISC4VisualEffect_005EE9C0 *p;
    void Reset()
    {
        if (p) {
            cISC4VisualEffect_005EE9C0 *t = p;
            p = 0;
            t->Release();
        }
    }
    cISC4VisualEffect_005EE9C0 **AsPPObj() { Reset(); return &p; }
};

bool __cdecl GetPropertyValue_005EE9C0(cISCPropertyHolder_005EE9C0 *h, unsigned long id, cRZString &out);
bool __cdecl GetPropertyValue_005EE9C0(cISCPropertyHolder_005EE9C0 *h, unsigned long id, unsigned long &out);
bool __cdecl StringEquals_005EE9C0(const std::string *s, const char *t);

class cOccupantVisualEffectBase_005EE9C0 {
public:
    virtual void v0_005EE9C0(); virtual void v1_005EE9C0(); virtual void v2_005EE9C0(); virtual void v3();
    virtual void v4(); virtual void v5_005EE9C0(); virtual void v6_005EE9C0();
    virtual void StartEffect_005EE9C0(bool b);    // +0x1c
    virtual void StopEffect_005EE9C0(bool b);     // +0x20
    char pad04[8];
};

class cPropHolderBase_005EE9C0 {
public:
    virtual void v0_005EE9C0(); virtual void v1_005EE9C0(); virtual void v2_005EE9C0(); virtual void v3();
    virtual void v4(); virtual void v5_005EE9C0();
    virtual cISCPropertyHolder_005EE9C0 *AsPropertyHolder_005EE9C0();   // +0x18
};

class cSC4PropOccupantVisualEffect_005EE9C0 : public cOccupantVisualEffectBase_005EE9C0, public cPropHolderBase_005EE9C0 {
public:
    void RestartEffect();
    void UpdateVisualEffectTransform_005EE9C0();

    char pad10[0x57];
    unsigned char mIndex;          // +0x67
    char pad68[4];
    EffectRef_005EE9C0 mEffect;             // +0x6c
    cRZString mEffectName;         // +0x70
    unsigned long mEffectID;       // +0x84
    unsigned long mNameCount;      // +0x88
    unsigned long mIDCount;        // +0x8c
    bool mRunning;                 // +0x90
};

#pragma code_seg(".text$005EE9C0")
void cSC4PropOccupantVisualEffect_005EE9C0::RestartEffect()
{
    bool wasRunning = mRunning;
    if (mEffect.p) {
        StopEffect_005EE9C0(true);
        mEffect.Reset();
    }
    bool ok;
    if (mNameCount > 0) {
        if (mIndex >= mNameCount)
            goto fail;
        GetPropertyValue_005EE9C0(AsPropertyHolder_005EE9C0(), mIndex + 0xc98204b8, mEffectName);
        if (mEffectName.empty())
            goto fail;
        if (StringEquals_005EE9C0(&mEffectName, "off"))
            goto fail;
        cISC4VisualEffectManager_005EE9C0 *mgr = gVisualEffectManager_005EE9C0;
        ok = mgr->CreateEffectByName(mEffectName.c_str(), mEffect.AsPPObj());
    } else if (mIDCount > 0) {
        if (mIndex >= mIDCount)
            goto fail;
        GetPropertyValue_005EE9C0(AsPropertyHolder_005EE9C0(), mIndex + 0x2a6def88, mEffectID);
        if (mEffectID == 0)
            goto fail;
        cISC4VisualEffectManager_005EE9C0 *mgr = gVisualEffectManager_005EE9C0;
        ok = mgr->CreateEffectByID(0xaa6dec65, mEffectID, mEffect.AsPPObj());
    } else if (!mEffectName.empty()) {
        cISC4VisualEffectManager_005EE9C0 *mgr = gVisualEffectManager_005EE9C0;
        ok = mgr->CreateEffectByName(mEffectName.c_str(), mEffect.AsPPObj());
    } else if (mEffectID != 0) {
        cISC4VisualEffectManager_005EE9C0 *mgr = gVisualEffectManager_005EE9C0;
        ok = mgr->CreateEffectByID(0xaa6dec65, mEffectID, mEffect.AsPPObj());
    } else {
        goto fail;
    }
    if (ok) {
        UpdateVisualEffectTransform_005EE9C0();
        if (wasRunning)
            StartEffect_005EE9C0(true);
        return;
    }
fail:
    mRunning = true;
}
#pragma code_seg()


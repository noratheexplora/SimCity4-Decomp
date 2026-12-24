#include <vector>
#define S1(p) virtual void p();
#define S4(p) S1(p##0) S1(p##1) S1(p##2) S1(p##3)
#define S16(p) S4(p##a) S4(p##b) S4(p##c) S4(p##d)
#define S64(p) S16(p##A) S16(p##B) S16(p##C) S16(p##D)

struct cGZPersistResourceKey
{
    cGZPersistResourceKey() {}
    cGZPersistResourceKey(const cGZPersistResourceKey &other) : type(other.type), group(other.group), instance(other.instance) {}
    cGZPersistResourceKey &operator=(const cGZPersistResourceKey &other) { type = other.type; group = other.group; instance = other.instance; return *this; }
    unsigned long type, group, instance;
};

class cIS3DModelInstance {
public:
    virtual void v0();
};

class cIS3DModelInstanceAnimated;

class cIS3DModel {
public:
    S4(a)
    virtual void SetOwner(class cISC4Occupant *owner);   // +0x10
    S4(b) S4(c) S1(d0)
    virtual void SetVisible(bool v);      // +0x38
};

class cIS3DModelInstanceAnimated : public virtual cIS3DModelInstance {
public:
    virtual cIS3DModel *GetModel();       // +0x0
    S4(a) S1(b0) S1(b1) S1(b2)
    virtual void SetZoomAndRotation(unsigned char zoom, int rot); // +0x20
};

bool __cdecl GetAnimatedModelFromResourceKey(const cGZPersistResourceKey &key, cIS3DModelInstanceAnimated **out);

class SC4ViewUtilities {
public:
    void GetZoomAndRotation(int *zoom, int *rot);
};
extern SC4ViewUtilities *gViewUtilities;

template <> void std::vector<cGZPersistResourceKey>::push_back(const cGZPersistResourceKey &key);   // 0x0050DA30

class cISC4Occupant { public: virtual void vfn_0x00(); };
class cAutomatonBase { public:
    S64(a) S4(b) S1(c0) S1(c1) S1(c2)
    virtual void SetHidden(bool b);            // +0x11c
    S16(d) S16(e) S1(g0) S1(g1)
    virtual void UpdateModels();               // +0x1a8

};
class cSC4Automaton : public cAutomatonBase, public cISC4Occupant {
public:
    cIS3DModelInstanceAnimated *AddModelInstance(const cGZPersistResourceKey &key);
    void PositionModelInstance(cIS3DModelInstance *inst);

    cISC4Occupant *AsOccupant() { return this; }
    bool IsHidden() const { return mHidden; }
    char pad08[0x2b];
    unsigned char mFlag0 : 1;
    unsigned char mHidden : 1;      // +0x33 bit 1
    unsigned char mFlagsHi : 6;
    char pad34[0x8c];
    std::vector<cGZPersistResourceKey> mKeys;  // +0xc0
    char padcc[0x44];
    std::vector<cIS3DModelInstanceAnimated *> mModels;   // +0x110
    cGZPersistResourceKey mKey;     // +0x11c
    unsigned long mInstance;        // +0x128
};

#pragma code_seg(".text$0050E4D0")
cIS3DModelInstanceAnimated *cSC4Automaton::AddModelInstance(const cGZPersistResourceKey &key)
{
    cIS3DModelInstanceAnimated *model = 0;
    if (key.instance != 0)
    {
        if (mKey.instance == 0)
        {
            mKey = key;
            mInstance = mKey.instance;
        }
        bool hidden = mHidden;
        if (hidden)
        {
            SetHidden(false);
        }
        if (GetAnimatedModelFromResourceKey(key, &model))
        {
            cIS3DModel *m = model->GetModel();
            // codegen-only: named owner pointer, as in the integrated 0050E8B0 before the same calls; m->SetOwner(this) gives rel 0.360
            cISC4Occupant *owner = this;
            m->SetOwner(owner);
            m->SetVisible(true);
            int zoom, rot;
            gViewUtilities->GetZoomAndRotation(&zoom, &rot);
            model->SetZoomAndRotation(zoom, rot);
            PositionModelInstance(model);
            mModels.push_back(model);
            mKeys.push_back(key);
        }
        if (hidden)
        {
            SetHidden(true);
        }
        UpdateModels();
    }
    return model;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

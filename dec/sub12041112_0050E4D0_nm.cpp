//@@block 0050E4D0
#include <vector>
#define S1(p) virtual void p();
#define S4(p) S1(p##0) S1(p##1) S1(p##2) S1(p##3)
#define S16(p) S4(p##a) S4(p##b) S4(p##c) S4(p##d)
#define S64(p) S16(p##A) S16(p##B) S16(p##C) S16(p##D)

struct cGZPersistResourceKey { unsigned long type, group, instance; };

class cIS3DModelInstance {
public:
    virtual void v0();
};

class cIS3DModelInstanceAnimated;

class cIS3DModel {
public:
    S4(a)
    virtual void SetOwner(void *owner);   // +0x10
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

class cKeyList {
public:
    char Add(const cGZPersistResourceKey &key);
};

class cSC4Automaton {
public:
    S64(a) S4(b) S1(c0) S1(c1) S1(c2)
    virtual void SetHidden(bool b);            // +0x11c
    S16(d) S16(e) S1(g0) S1(g1)
    virtual void UpdateModels();               // +0x1a8

    cIS3DModelInstanceAnimated *AddModelInstance(const cGZPersistResourceKey &key);
    void PositionModelInstance(cIS3DModelInstance *inst);

    char pad04[0x2c];
    char pad30[3];
    unsigned char mFlag0 : 1;
    unsigned char mHidden : 1;      // +0x33 bit 1
    unsigned char mFlagsHi : 6;
    char pad34[0x8c];
    cKeyList mKeys;                 // +0xc0
    char padc1[0x4f];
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
            mInstance = key.instance;
        }
        bool hidden = mHidden;
        if (hidden)
        {
            SetHidden(false);
        }
        if (GetAnimatedModelFromResourceKey(key, &model))
        {
            cIS3DModel *m = model->GetModel();
            m->SetOwner((char *)this + 4);
            m->SetVisible(true);
            int zoom, rot;
            gViewUtilities->GetZoomAndRotation(&zoom, &rot);
            model->SetZoomAndRotation(zoom, rot);
            PositionModelInstance(model);
            mModels.push_back(model);
            mKeys.Add(key);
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
// submitted: wave28-c; model claude-opus-5-5
// fixes-bug: best draft calls SetVisible(+0x38) before SetOwner(+0x10); asm calls +0x10 at 50E559 then +0x38 at 50E562
// improves: 0050E4D0

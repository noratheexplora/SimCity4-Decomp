#include <vector>
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
struct ResourceKey
{
    unsigned int type, group, instance;
    // codegen-only: memberwise operator=, plain form tested (implicit copy: rel 0.105 instead of 0.068)
    ResourceKey &operator=(const ResourceKey &other)
    {
        type = other.type;
        group = other.group;
        instance = other.instance;
        return *this;
    }
};

class cISC4Occupant;

// the model instance's shared interface (a virtual base of the model classes)
class cISModelInstance
{
public:
    virtual void vfn_0x00();
    virtual void AddRef();
    virtual void Release();
};

class cISModelProperties
{
public:
    V4(0)
    virtual void SetOwner(cISC4Occupant *owner);
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    V4(2)
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void SetFlags(int flags);
};

class cAutomatonModel : public virtual cISModelInstance
{
public:
    virtual cISModelProperties *GetProperties();
    virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    V4(1)
    virtual void SetZoomAndRotation(int zoom, int rotation);
};

class cModelSelector
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04();
    virtual void Select(cISModelInstance *model);
    virtual cISModelInstance *GetSelected();
};

class cSC4View3DWin
{
public:
    void GetZoomAndRotation(int *zoom, int *rotation);   // 0x007F66A0
};
extern cSC4View3DWin *gView3D;

template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount &operator=(T *other);   // 0x008038D0 (out of line)
    operator T *() const { return mObject; }
private:
    T *mObject;
};

bool GetModelInstance(const ResourceKey &key, cAutomatonModel **model);   // 0x007FEDE0

class cAutomatonBase
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
    V4(10)
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
    virtual void SetVisible(bool visible);
    V4(12) V4(13) V4(14) V4(15) V4(16) V4(17) V4(18) V4(19)
    virtual void vfn_0x1a0(); virtual void vfn_0x1a4();
    virtual void Refresh();
};
class cISC4Occupant { public: virtual void vfn_0x00(); };

class cSC4Automaton : public cAutomatonBase, public cISC4Occupant
{
public:
    void PositionModel(cISModelInstance *model);   // 0x005094A0
    void ReplaceModelInstance(cAutomatonModel *oldModel, const ResourceKey &key);
private:
    char pad_0x08[0x33 - 8];
    unsigned char mFlags;                       // +0x33
    char pad_0x34[0xc0 - 0x34];
    std::vector<ResourceKey> mModelKeys;        // +0xc0
    char pad_0xcc[0x110 - 0xcc];
    std::vector<cAutomatonModel *> mModels;     // +0x110
    char pad_0x11c[0x128 - 0x11c];
    unsigned int mModelInstanceId;              // +0x128
    cRZAutoRefCount<cISModelInstance> mActiveModel;   // +0x12c
    char pad_0x130[0x18c - 0x130];
    cModelSelector mSelector;                   // +0x18c
};
#pragma code_seg(".text$0050E620")
void cSC4Automaton::ReplaceModelInstance(cAutomatonModel *oldModel, const ResourceKey &key)
{
    bool reselect = false;
    if (key.instance == mModelInstanceId)
        return;
    mModelInstanceId = key.instance;
    if (!mModels.empty())
    {
        cISModelInstance *first = mModels.front();
        if (mSelector.GetSelected() == first)
        {
            reselect = true;
            mSelector.Select(0);
        }
    }
    bool visible = (mFlags >> 1) & 1;
    if (visible)
        SetVisible(false);

    int index = 0;
    std::vector<cAutomatonModel *>::iterator it;
    for (it = mModels.begin(); it != mModels.end(); ++it, ++index)
    {
        if (*it == oldModel)
            break;
    }

    cAutomatonModel *model = 0;
    if (!GetModelInstance(key, &model) && key.type == 0x29a5d1ec)
    {
        ResourceKey spriteKey;
        spriteKey.group = key.group;
        spriteKey.instance = key.instance;
        spriteKey.type = 0x5ad0e817;
        GetModelInstance(spriteKey, &model);
    }
    if (model)
    {
        cISModelProperties *properties = model->GetProperties();
        properties->SetOwner(this);
        properties->SetFlags(1);
        int zoom, rotation;
        gView3D->GetZoomAndRotation(&zoom, &rotation);
        model->SetZoomAndRotation(zoom, rotation);
        PositionModel(model);
        if (it != mModels.end())
        {
            mModels.erase(it);
            if (oldModel)
            {
                if (mActiveModel == oldModel)
                    mActiveModel = 0;
                oldModel->Release();
            }
            mModels.insert(it, model);
        }
        else
        {
            mModels.push_back(model);
        }
        mModelKeys[index] = key;
    }
    if (visible)
        SetVisible(true);
    if (reselect && !mModels.empty())
        mSelector.Select(mModels.front());
    Refresh();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0050E620
// cleaner: real vector<ResourceKey>/vector<model*>, multiple inheritance for the interface at +4 instead of char casts, declared virtuals with offsets, inline ref-count holder type

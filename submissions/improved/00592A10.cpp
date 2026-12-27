#include <string>
#include <ctype.h>
#include <stdlib.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec2
{
    float x, y;
    Vec2() {}
    Vec2(float px, float py) : x(px), y(py) {}
};
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Matrix3
{
    float m[3][3];
    inline void SetIdentity()
    {
        m[0][0] = 1.0f; m[1][0] = 0; m[2][0] = 0;
        m[0][1] = 0; m[1][1] = 1.0f; m[2][1] = 0;
        m[0][2] = 0; m[1][2] = 0; m[2][2] = 1.0f;
    }
};
// codegen-only: __forceinline on the transform helpers, because plain inline leaves calls
// (tested); the original has them expanded.
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter
    unsigned char valid;    // +0x1
    Matrix3 rotation;       // +0x4
    Vec3 position;          // +0x28
    float scale;            // +0x34
    __forceinline cS3DTransform()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.x = 0; position.y = 0; position.z = 0;
        valid = 0;
        serial = 0;
    }
    __forceinline void SetTranslation(const Vec3 &p)
    {
        position = p;
        valid |= 1;
        ++serial;
    }
};
struct cIGZUnknown { virtual bool QueryInterface(unsigned iid, void **object); virtual void AddRef(); virtual void Release(); };
template <class T> struct cRZAutoRefCount
{
    T *pointer;
    cRZAutoRefCount() : pointer(0) {}
    ~cRZAutoRefCount() { if (pointer) pointer->Release(); }
    void Clear() { if (pointer) { T *old = pointer; pointer = 0; old->Release(); } }
    void **AsPPVoid();                       // 0x4F20A0, out of line
    T **AsPPObj() { Clear(); return &pointer; }
    bool operator!() const { return pointer == 0; }
    operator T *() const { return pointer; }
    T *operator->() const { return pointer; }
};
struct cIGZString { V4 V1 virtual const char *ToChar() const; };   // +0x14
struct cRZString : cIGZString, std::string {};
class cRZCmdLine : public cIGZUnknown
{
public:
    virtual int argc() const;                       // +0x0c
    virtual const char *argv(int index) const;      // +0x10
    V4 V4 V1
    virtual bool EraseArgument(int index);          // +0x38
    V1
    virtual const cRZString &operator[](int index) const; // +0x40, cRZCmdLine
};
struct cLockable { V1 V1 V1 virtual void Lock(); virtual void Unlock(); };   // +0x0c, +0x10
struct cISC4VisualEffect : cIGZUnknown
{
    virtual void Start(int transition);      // +0x0c
    virtual void Stop(int transition);       // +0x10
    V1 V1 V1
    virtual void SetTransform(const cS3DTransform &transform);   // +0x20
    V1 V1 V1
    virtual void SetParameter(int id, const float *values, int count);   // +0x30
};
struct cEffectResource : cIGZUnknown { V1 V1 virtual void Apply(cLockable *target); };   // +0x14
struct cISC4Occupant { V4 V4 V1 virtual void SetPosition(const Vec3 &position); };   // +0x24
struct cISC4PropOccupantVisualEffect : cIGZUnknown
{
    virtual cISC4Occupant *AsOccupant();     // +0x0c
    V1 V1
    virtual void vfn_0x18(const char *name);   // the meaning is not proven
    virtual void vfn_0x1c(int value);
};
struct cIGZCOM { V1 V1 V1 virtual bool GetClassObject(unsigned clsid, unsigned iid, void **object); };   // +0x0c
struct cResourceKey { unsigned type, group, instance; cResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {} };
struct cIGZPersistResourceManager { V4 virtual bool GetResource(const cResourceKey &key, unsigned iid, void **object, unsigned flags, void *context); };   // +0x10
struct cISC4View3DWin { V16 V16 V4 V4 V4 V1 virtual void SetErrorReportString(const char *text); };   // +0xb4
struct cISC4OccupantManager { V16 V4 virtual bool InsertOccupant(cISC4Occupant *occupant, int flags); };   // +0x50
struct cEffectReplay { V1 virtual void Toggle(); };   // +0x04
struct cEffectFile { V4 V4 virtual bool IsRecording(); V1 virtual const char *GetFileName(); };   // +0x20, +0x28
class cSC4EffectMaps { public: void ClearMaps(); };   // 0x586700
typedef cRZAutoRefCount<cISC4VisualEffect> cEffectPtr;
struct cEffectPtrVector
{
    cEffectPtr *first, *last, *limit;
    unsigned size() const { return last - first; }
    cEffectPtr &operator[](unsigned i) { return first[i]; }
    void resize(unsigned count);             // 0x4C1390
};
extern cISC4View3DWin *gView3DWin;           // 0x00B43DC4
extern cIGZPersistResourceManager *gResourceManager; // 0x00B43CA8
extern cISC4OccupantManager *gOccupantManager;   // 0x00B43D0C
extern float gVec3Default;                    // 0x00B22C5C
cIGZCOM *RZGetCOM();                          // 0x90DDF1
double RZStringToDouble(const char *text);    // 0x90FC5B
struct cEffectRect { int left, top, right, bottom; };
// 0x43FB60. Its body is visible here: with a declaration only, cl stores rect.bottom before it loads the effect (0x00592F67).
inline void SetEffectRect(cISC4VisualEffect *effect, const cEffectRect &rect)
{
    float values[4];
    values[0] = (float)rect.left;
    values[1] = (float)rect.top;
    values[2] = (float)rect.right;
    values[3] = (float)rect.bottom;
    effect->SetParameter(12, values, 4);
}
// codegen-only: the getter; with the global used directly rel is 0.033
inline cISC4OccupantManager *GetOccupantManager() { return gOccupantManager; }
inline void ShowMessage(const char *text) { if (gView3DWin) gView3DWin->SetErrorReportString(text); }
class cSC4EffectsManager
{
public:
    V1 V4
    virtual bool HasVisualEffect(const char *name);  // +0x14
    V1
    virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect **effect);   // +0x1c
    char pad_0x4[0x90];
    cLockable lock;                          // +0x94
    char pad_0x98[0xc78 - 0x98];
    cEffectFile *recordFile;                 // +0xc78
    cEffectReplay *recorder;                 // +0xc7c
    char pad_0xc80[0xd98 - 0xc80];
    cSC4EffectMaps *maps;                    // +0xd98
    bool showMaps;                           // +0xd9c
    char pad_0xd9d[0xdd0 - 0xd9d];
    cEffectPtrVector cheatEffects;           // +0xdd0
    char pad_0xddc[0xde4 - 0xddc];
    Vec2 cheatPosition;                      // +0xde4
    void KillOrphanedEffects();              // 0x58DCE0
    Vec3 SurfacePointTo3D(const Vec2 &point);   // 0x58DE30
    bool DoEffectCheat(cRZCmdLine *arguments);
};
#pragma code_seg(".text$00592A10")
bool cSC4EffectsManager::DoEffectCheat(cRZCmdLine *arguments)
{
    unsigned index = 0;
    if (arguments->argc() > 0)
    {
        // the same std operator== 0x418A40 as below; cl expands the first use only, as in the original
        if ((*arguments)[0] == "kill")
        {
            KillOrphanedEffects();
            return true;
        }
        if ((*arguments)[0] == "save")
        {
            recorder->Toggle();
            if (!recordFile->IsRecording())
            {
                ShowMessage(recordFile->GetFileName());
                return true;
            }
            ShowMessage(0);
            return true;
        }
        if ((*arguments)[0] == "load")
        {
            cResourceKey key(0xea5118b0, 0xea5118b1, 1);
            cRZAutoRefCount<cEffectResource> resource;
            gResourceManager->GetResource(key, 0xca51189b, reinterpret_cast<void **>(&resource.pointer), 0, 0);
            lock.Lock();
            resource->Apply(&lock);
            lock.Unlock();
            return true;
        }
        if ((*arguments)[0] == "showMaps")
        {
            showMaps = !showMaps;
            return true;
        }
        if ((*arguments)[0] == "clearMaps")
        {
            maps->ClearMaps();
            return true;
        }
        if ((*arguments)[0] == "prop")
        {
            cRZAutoRefCount<cISC4PropOccupantVisualEffect> prop;
            RZGetCOM()->GetClassObject(0x2977aa49, 0x9820792, prop.AsPPVoid());
            if (prop)
            {
                if (arguments->argc() > 1)
                    prop->vfn_0x18((*arguments)[1].ToChar());
                else
                    prop->vfn_0x18("pothole");
                Vec3 position(gVec3Default, gVec3Default, gVec3Default);
                if (arguments->argc() > 3)
                    position = SurfacePointTo3D(Vec2((float)RZStringToDouble(arguments->argv(2)), (float)RZStringToDouble(arguments->argv(3))));
                else
                    position = SurfacePointTo3D(cheatPosition);
                prop->AsOccupant()->SetPosition(position);
                GetOccupantManager()->InsertOccupant(prop->AsOccupant(), 0);
                prop->vfn_0x1c(1);
            }
            return true;
        }
        if (arguments->argc() != 0 && isdigit(*arguments->argv(0)))
        {
            index = atoi(arguments->argv(0));
            arguments->EraseArgument(0);
        }
    }
    if (index >= cheatEffects.size())
    {
        cheatEffects.resize(index + 1);
    }
    else if (cheatEffects[index])
    {
        // the original compares the two pointers here too (0x00592E0B), not the text
        if (arguments->argc() > 0 && arguments->argv(0) == "softStop")
        {
            cheatEffects[index]->Stop(0);
            arguments->EraseArgument(0);
        }
        else
        {
            cheatEffects[index]->Stop(1);
        }
    }
    if (arguments->argc() < 1)
    {
        return false;
    }
    if (!HasVisualEffect(arguments->argv(0)))
    {
        ShowMessage("No such effect");
        return true;
    }
    if (!CreateVisualEffect(arguments->argv(0), cheatEffects[index].AsPPObj()))
    {
        return true;
    }
    if (arguments->argc() > 4)
    {
        cEffectRect rect;
        rect.left = (int)RZStringToDouble((*arguments)[1].ToChar());
        rect.top = (int)RZStringToDouble((*arguments)[2].ToChar());
        rect.right = (int)RZStringToDouble((*arguments)[3].ToChar());
        rect.bottom = (int)RZStringToDouble((*arguments)[4].ToChar());
        SetEffectRect(cheatEffects[index], rect);
    }
    else
    {
        if (arguments->argc() > 3)
        {
            cS3DTransform transform;
            Vec3 pos;
            pos.x = (float)RZStringToDouble(arguments->argv(1));
            pos.y = (float)RZStringToDouble(arguments->argv(2));
            pos.z = (float)RZStringToDouble(arguments->argv(3));
            transform.SetTranslation(pos);
            cheatEffects[index]->SetTransform(transform);
        }
        else
        {
            cS3DTransform transform;
            Vec3 pos;
            if (arguments->argc() > 2)
                pos = SurfacePointTo3D(Vec2((float)RZStringToDouble(arguments->argv(1)), (float)RZStringToDouble(arguments->argv(2))));
            else
                pos = SurfacePointTo3D(cheatPosition);
            pos.y += 4.0f;
            transform.SetTranslation(pos);
            cheatEffects[index]->SetTransform(transform);
        }
    }
    cheatEffects[index]->Start(0);
    ShowMessage(0);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00592A10

#include <vector>
#include <string>
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
// codegen-only: __forceinline on the matrix product and the transform members, because without
// it cl leaves calls (each mark tested alone); the original has them expanded.
// The sums of the matrix product are added statement by statement in the order of the binary; found by trying, plain sums give 0.068.
inline Vec3 operator+(const Vec3 &a, const Vec3 &b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator*(const Vec3 &a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
struct Matrix3
{
    Vec3 row[3];
    Matrix3() {}
    Matrix3(const Vec3 &r0, const Vec3 &r1, const Vec3 &r2) { row[0] = r0; row[1] = r1; row[2] = r2; }
    Matrix3 &operator=(const Matrix3 &o)
    {
        row[0].x = o.row[0].x; row[0].y = o.row[0].y; row[0].z = o.row[0].z;
        row[1].x = o.row[1].x; row[1].y = o.row[1].y; row[1].z = o.row[1].z;
        row[2].x = o.row[2].x; row[2].y = o.row[2].y; row[2].z = o.row[2].z;
        return *this;
    }
};
inline Vec3 operator*(const Matrix3 &r, const Vec3 &v)
{
    return Vec3(r.row[0].z * v.z + (r.row[0].x * v.x + r.row[0].y * v.y),
                r.row[1].z * v.z + (r.row[1].x * v.x + r.row[1].y * v.y),
                r.row[2].z * v.z + (r.row[2].x * v.x + r.row[2].y * v.y));
}
// The three products of each component are added in the order of the binary.
inline Vec3 operator*(const Vec3 &v, const Matrix3 &m)
{
    Vec3 result;
    result.x = v.x * m.row[0].x;
    result.x += v.z * m.row[2].x;
    result.x += v.y * m.row[1].x;
    result.y = v.y * m.row[1].y;
    result.y += v.z * m.row[2].y;
    result.y += v.x * m.row[0].y;
    result.z = v.x * m.row[0].z;
    result.z += v.y * m.row[1].z;
    result.z += v.z * m.row[2].z;
    return result;
}
__forceinline Matrix3 operator*(const Matrix3 &a, const Matrix3 &b) { return Matrix3(a.row[0] * b, a.row[1] * b, a.row[2] * b); }
struct cS3DTransform
{
    unsigned char changeCount;   // +0x0, not copied
    unsigned char flags;          // +0x1, 0 while it is the identity
    Matrix3 rotation;       // +0x4
    Vec3 position;          // +0x28
    float scale;            // +0x34
    __forceinline cS3DTransform(const cS3DTransform &o) : changeCount(0)
    {
        rotation = o.rotation;
        position = o.position;
        scale = o.scale;
        flags = o.flags;
    }
    __forceinline cS3DTransform &operator=(const cS3DTransform &o)
    {
        ++changeCount;
        rotation = o.rotation;
        position = o.position;
        scale = o.scale;
        flags = o.flags;
        return *this;
    }
    __forceinline void Multiply(const cS3DTransform &o)
    {
        if (flags)
        {
            position = rotation * o.position * scale + position;
            rotation = rotation * o.rotation;
            flags |= o.flags;
            scale *= o.scale;
            ++changeCount;
        }
        else
            *this = o;
    }
};
__forceinline cS3DTransform operator*(const cS3DTransform &parent, const cS3DTransform &local)
{
    cS3DTransform result(parent);
    if (local.flags)
        result.Multiply(local);
    return result;
}
class cSC4EffectComponent   // TODO(layout): slots named vfn_ are not known here
{
public:
    virtual void Start(int transition);
    virtual void Stop(int transition);
    virtual bool IsStarted();
    virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);   // +0xc
    virtual void vfn_0x10();
    virtual void SetParameter(unsigned int id, const float *values, unsigned int count);   // +0x14
    virtual void vfn_0x18();
    virtual void AddRef();                                                                 // +0x1c
    virtual void Release();                                                                // +0x20
    virtual void vfn_0x24();
};
struct tParticleDescription
{
    char pad_0x0[8];
    unsigned char flags;               // +0x8
    char pad_0x9[0x1cf];
    float field_0x1d8;                 // +0x1d8
};
class cSC4ParticleEffectBase : public cSC4EffectComponent
{
public:
    virtual void SetDescription(tParticleDescription *description);                        // +0x28
};
class cSC4ParticleEffect : public cSC4ParticleEffectBase
{
public:
    void Add(cSC4ParticleEffect *effect);   // 0x5AC1C0
    void Detach();                          // 0x5B2230
};
class cSC4SequenceEffect : public cSC4EffectComponent
{
public:
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void SetSequence(void *sequence);                                              // +0x3c
};
struct tDecalDescription { char pad_0x0[0x64]; };
class cSC4DecalEffect : public cSC4EffectComponent
{
public:
    void SetDescription(tDecalDescription *description);   // 0x583480
};
class cSharedResource
{
public:
    virtual void vfn_0x0();
    virtual cSC4EffectComponent *Clone();                                                  // +0x4
};
struct tResourceGroup
{
    char pad_0x0[0x14];
    std::vector<cSharedResource *> items;   // +0x14
};
struct cEffectRef
{
    cSC4EffectComponent *object;
    ~cEffectRef() { if (object) object->Release(); }
    void Clear() { cSC4EffectComponent *old = object; if (old) { object = 0; old->Release(); } }
    void operator=(cSC4EffectComponent *effect) { cSC4EffectComponent *old = object; if (effect != old) { effect->AddRef(); object = effect; if (old) old->Release(); } }
    bool Set(cSC4EffectComponent *effect);   // 0x58D8D0
    cSC4EffectComponent *operator->() const { return object; }
};
struct tComponentDescription
{
    std::string name;
    int type;                          // +0xc
    unsigned int field_0x10_bit0 : 1;
    unsigned int chained : 1;
    unsigned int field_0x10_rest : 30;
    bool IsChained() const { return chained; }
    cS3DTransform transform;           // +0x14
    unsigned char lodMin, lodMax;      // +0x4c
    unsigned short count;              // +0x4e
    unsigned short step;               // +0x50
    char pad_0x52[0x12];
    unsigned short group;              // +0x64, components of one group are alternatives
    unsigned short weight;             // +0x66
    int resource;                      // +0x68
    bool ContainsLOD(int lod) const { return lodMin <= lod && lod < lodMax; }
};
struct tEffectDescription
{
    char pad_0x0[8];
    std::vector<tComponentDescription> components;   // +0x8
    char pad_0x14[0x24];
};
struct tComponent
{
    cS3DTransform transform;
    cEffectRef effect;                 // +0x38
    int description;                   // +0x3c
    unsigned int flags;                // +0x40
    tComponent();                                // 0x58E3E0
    tComponent(const tComponent &other);         // 0x58E020
    tComponent &operator=(const tComponent &other);   // 0x58DBA0
};
struct tParameterRun { unsigned short first, count; };   // values of one parameter, read by 0x5BFCD0
// Built from the two members at the call, as in the integrated 0x00593AE0.
struct tEffectKey { unsigned int group, instance; tEffectKey(unsigned int newGroup, unsigned int newInstance) : group(newGroup), instance(newInstance) {} };
class cSC4VisualEffect
{
public:
    char pad_0x0[4];
    void *componentVtable;             // +0x4, start of the cSC4EffectComponent base
    char pad_0x8[4];
    std::string name;                  // +0xc
    unsigned int group;                // +0x18
    unsigned int instance;             // +0x1c
    int description;                   // +0x20
    bool started;                      // +0x24
    bool paused;                       // +0x25
    char pad_0x26[0x7e];
    cS3DTransform parentTransform;     // +0xa4
    cS3DTransform transform;           // +0xdc
    std::vector<tComponent> components;   // +0x114
    char pad_0x120[0xc];
    std::vector<tParameterRun> parameters;   // +0x12c
    cSC4EffectComponent *AsComponent() { return reinterpret_cast<cSC4EffectComponent *>(&componentVtable); }
    void SetDescription(tEffectDescription *description);   // 0x5BFF80
    void ApplyParameters();            // 0x5BFCD0
};
struct cRZRandomMT { unsigned int RandInt(unsigned int range); };   // 0x913A06
class cSC4EffectsManager
{
public:
    char pad_0x0[0xac];
    std::vector<tEffectDescription> effects;   // +0xac
    char pad_0xb8[0x14];
    std::vector<tParticleDescription *> particleDescriptions;   // +0xcc
    char pad_0xd8[0x14];
    std::vector<void *> sequenceDescriptions;   // +0xec
    char pad_0xf8[0x14];
    std::vector<tDecalDescription> decalDescriptions;   // +0x10c
    char pad_0x118[0x40];
    std::vector<tResourceGroup> resourceGroups;   // +0x158
    char pad_0x164[0x5c];
    cRZRandomMT random;                // +0x1c0
    char pad_0x1c1[0x9cb];
    bool reloading;                    // +0xb8c
    char pad_0xb8d[0xf7];
    int lod;                           // +0xc84
    int previousLOD;                   // +0xc88
    void UpdateLODScale(const tComponentDescription &description, tComponent &component);   // 0x58DC50
    int FindEffectDesc(const std::string &name);     // 0x58F5A0
    int FindEffectDesc(tEffectKey key);              // 0x58F2E0
    void CreateComponentFromDescription(const tComponentDescription &description, tComponent &component, cSC4ParticleEffect *&chain);   // 0x591730
    cSC4ParticleEffect *NewParticleEffect();                 // 0x590D40
    cSC4ParticleEffectBase *NewParticleEffect2();            // 0x590EA0
    cSC4ParticleEffectBase *NewParticleEffect3();            // 0x590BC0
    cSC4SequenceEffect *NewSequenceEffect();                 // 0x591000
    cSC4DecalEffect *NewDecalEffect();                       // 0x591160
    cSC4VisualEffect *NewVisualEffect();                     // 0x590A60
    void UpdateVisualEffect(cSC4VisualEffect *effect, bool restart);
};
#pragma code_seg(".text$00591730")
extern float DAT_00a81054;                               // 0.0f
// 0x00591730, integrated (SUB12030153_00591730_MU.cpp). Visible here because the original clears chain only after it has
// read the component list: cl does that when it knows that the function does not keep the address of chain.
void cSC4EffectsManager::CreateComponentFromDescription(const tComponentDescription &description, tComponent &component, cSC4ParticleEffect *&chain)
{
    int type = description.type;
    if (type == 0)
    {
        tParticleDescription *particles = particleDescriptions[description.resource];
        for (int i = 0; i < description.count; i++)
        {
            cSC4ParticleEffect *linked = 0;
            cSC4ParticleEffectBase *created;
            if (particles->flags & 1)
            {
                if (particles->field_0x1d8 == DAT_00a81054)
                    created = linked = NewParticleEffect();
                else
                    created = NewParticleEffect2();
            }
            else
                created = NewParticleEffect3();
            created->SetDescription(particles);
            if (i > 0)
            {
                float offset = (float)(int)(description.step * i);
                created->SetParameter(0x101, &offset, 1);
            }
            if (linked && description.IsChained())
            {
                if (chain)
                {
                    chain->Add(linked);
                    linked->Detach();
                }
                chain = linked;
            }
            else
                chain = 0;
            component.effect = created;
        }
    }
    else if (type == 0x10)
    {
        void *sequence = sequenceDescriptions[description.resource];
        cSC4SequenceEffect *created = NewSequenceEffect();
        created->SetSequence(sequence);
        component.effect = created;
    }
    else if (type == 1)
    {
        tDecalDescription *decal = decalDescriptions.begin() + description.resource;
        cSC4DecalEffect *created = NewDecalEffect();
        created->SetDescription(decal);
        component.effect.Set(created);
    }
    else if (type == 2)
    {
        cSC4VisualEffect *created = NewVisualEffect();
        created->name = description.name;
        int index = FindEffectDesc(description.name);
        created->description = index;
        if (index >= 0)
            created->SetDescription(effects.begin() + index);
        component.effect.Set(created->AsComponent());
    }
    else if (type >= 3 && type <= 15)
    {
        int group = type - 3;
        if (description.resource < 0)
            return;
        if ((unsigned int)description.resource >= resourceGroups[group].items.size())
            return;
        component.effect.Set(resourceGroups[group].items[description.resource]->Clone());
        component.flags |= 2;
    }
    if (description.field_0x10_bit0)
        component.flags |= 4;
    else
        component.flags &= ~4u;
}
#pragma code_seg(".text$005919D0")
void cSC4EffectsManager::UpdateVisualEffect(cSC4VisualEffect *effect, bool restart)
{
    if (!effect->components.empty())
    {
        tEffectDescription &description = effects[effect->description];
        unsigned int kept = 0;
        for (unsigned int i = 0; i < effect->components.size(); ++i)
        {
            tComponent &component = effect->components[i];
            if (component.description == -1)
            {
                if (i != kept)
                    effect->components[kept] = component;
                ++kept;
                continue;
            }
            tComponentDescription &part = description.components[component.description];
            if (!reloading && part.ContainsLOD(lod))
            {
                if (lod != previousLOD)
                    UpdateLODScale(part, component);
                if (i != kept)
                    effect->components[kept] = component;
                ++kept;
            }
            else
            {
                component.effect->Stop(1);
                component.effect.Clear();
            }
        }
        effect->components.erase(effect->components.begin() + kept, effect->components.end());
    }
    if (reloading)
    {
        if (!effect->name.empty())
            effect->description = FindEffectDesc(effect->name);
        else
            effect->description = FindEffectDesc(tEffectKey(effect->group, effect->instance));
    }
    if (effect->description >= 0)
    {
        tEffectDescription &description = effects[effect->description];
        unsigned int lastGroup = 0;
        cSC4ParticleEffect *chain = 0;
        unsigned int roll;
        unsigned int sum;
        for (unsigned int i = 0; i < description.components.size(); ++i)
        {
            tComponentDescription &part = description.components[i];
            bool visible = part.ContainsLOD(lod);
            bool wasVisible = part.ContainsLOD(previousLOD);
            if (part.resource < 0)
                continue;
            if (!((!wasVisible && visible) || restart || reloading))
                continue;
            if (part.group > 0)
            {
                if (part.group != lastGroup)
                {
                    roll = random.RandInt(0x10000);
                    sum = 0;
                }
                lastGroup = part.group;
                sum += part.weight;
                if (sum < roll)
                    continue;
                roll = 0x10000;
            }
            else
                lastGroup = part.group;
            if (!visible)
                continue;
            effect->components.push_back(tComponent());
            tComponent &component = effect->components.back();
            component.description = i;
            CreateComponentFromDescription(part, component, chain);
            UpdateLODScale(part, component);
            component.transform = part.transform;
            component.effect->SetTransforms(effect->transform * part.transform, effect->parentTransform);
            if (effect->started && !effect->paused)
            {
                if (restart)
                    component.effect->Start(0);
                else
                    component.effect->Start(1);
            }
        }
        if (!effect->parameters.empty())
            effect->ApplyParameters();
    }
}

#pragma code_seg()
// needs-merge-with: src/game/cSC4EffectsManager/SUB12030153_00591730_MU.cpp

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005919D0

// cSC4ModelMaker: apply the lot state effect to the models of an occupant, with its three
// file-static helpers 0048F380 / 004906B0 / 00490820 (model set in eax), which compile with
// that convention only next to their caller.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint32_t;
void *OperatorNew(uint32_t);
void OperatorDelete(void *);
struct cGZTexture { void AddRef(); void Release(); };
struct TexturePtr {
    cGZTexture *p;
    TexturePtr() : p(0) {}
    ~TexturePtr() { if (p) p->Release(); }
    TexturePtr &operator=(const TexturePtr &o);
    TexturePtr &operator=(cGZTexture *t) {
        cGZTexture *old = p;
        if (t != old) {
            if (t) t->AddRef();
            p = t;
            if (old) old->Release();
        }
        return *this;
    }
    void Clear() { if (p) { cGZTexture *t = p; p = 0; t->Release(); } }
};
struct ModelMaterial {
    char pad[0xb]; unsigned char effectLevel; char pad1[4]; uint32_t id; char pad2[0xc]; uint32_t inst; TexturePtr tex;
    unsigned char b28, b29, b2a, b2b, b2c, b2d, b2e, b2f; uint32_t f30;
};
struct cIS3DMeshAndMaterial { V1 V1 virtual void Release(); virtual uint32_t Count(); V1 V1 virtual ModelMaterial *Get(uint32_t); };
struct cISC4ModelInstance { virtual bool QI(uint32_t, void **); };
struct cISC4ModelInstanceSet { V1 virtual void AddRef(); virtual void Release(); virtual uint32_t Count(); virtual void GetModels(cISC4ModelInstance **out, uint32_t *n); };
struct ModelInstanceBuffer {
    uint32_t cap; cISC4ModelInstance **heap; cISC4ModelInstance *buf[10];
    ModelInstanceBuffer() : cap((uint32_t)-1), heap(0) {}
    ~ModelInstanceBuffer() { if (cap != (uint32_t)-1 && heap) OperatorDelete(heap); }
    cISC4ModelInstance **Alloc(uint32_t n);
    cISC4ModelInstance **Init(uint32_t n) {
        heap = 0;
        cap = n;
        if (n < 10)
            return buf;
        heap = (cISC4ModelInstance **)OperatorNew(n * 4);
        return heap;
    }
};
struct cGZPersistResourceKey { uint32_t type, group, inst; };
struct MaterialInfo { uint32_t group, inst; uint32_t extra[5]; };
// interface 0xFAC0E219 of cS3DTextureBindingFactory
struct cITextureBindingFactory { V4 V1 V1 virtual bool GetBinding(cGZPersistResourceKey *k, TexturePtr *t); V1 virtual void GetBindingInfo(uint32_t id, MaterialInfo *info); };
struct TextureBindingFactoryPtr { cITextureBindingFactory *p; TextureBindingFactoryPtr() : p(0) {} ~TextureBindingFactoryPtr(); };
struct cIGZFramework { V4 V1 virtual bool GetClassObject(uint32_t clsid, uint32_t iid, TextureBindingFactoryPtr *out); };
cIGZFramework *RZGetFramework();
struct SimulationClock { char pad[0x44]; uint32_t v; };
struct cISC4App { char pad[0x24]; SimulationClock *p; };
extern cISC4App *DAT_00b43cc4;

#pragma code_seg(".text$0048F380")
static __declspec(noinline) bool ClearModelEffects(cISC4ModelInstanceSet *r)
{
    uint32_t n = r->Count();
    bool changed = false;
    if (n != 0) {
        ModelInstanceBuffer sb;
        cISC4ModelInstance **data = sb.Init(n);
        r->GetModels(data, &n);
        for (uint32_t i = 0; i < n; i++) {
            cIS3DMeshAndMaterial *l = 0;
            if (data[i]->QI(0x26a68448, (void **)&l)) {
                uint32_t m = l->Count();
                for (uint32_t j = 0; j < m; j++) {
                    ModelMaterial *it = l->Get(j);
                    if (it->effectLevel > 1) {
                        it->effectLevel = 1;
                        it->tex.Clear();
                        changed = true;
                    }
                }
                l->Release();
            }
        }
    }
    return changed;
}
#pragma code_seg()

#pragma code_seg(".text$004906B0")
static __declspec(noinline) void SetModelEffect(cISC4ModelInstanceSet *r, cGZTexture *tex, unsigned char a, bool b)
{
    uint32_t n = r->Count();
    uint32_t v = DAT_00b43cc4->p->v;
    if (n != 0) {
        ModelInstanceBuffer sb;
        cISC4ModelInstance **data = sb.Init(n);
        r->GetModels(data, &n);
        for (uint32_t i = 0; i < n; i++) {
            cIS3DMeshAndMaterial *l = 0;
            if (data[i]->QI(0x26a68448, (void **)&l)) {
                uint32_t m = l->Count();
                for (uint32_t j = 0; j < m; j++) {
                    ModelMaterial *it = l->Get(j);
                    it->effectLevel = 2;
                    it->tex = tex;
                    it->b2c = a;
                    it->b2e = 1;
                    it->f30 = v;
                    if (b) {
                        it->b28 = 2; it->b29 = 2; it->b2a = 0; it->b2b = 0;
                    } else {
                        it->b28 = 3; it->b29 = 3; it->b2a = 1; it->b2b = 1;
                    }
                }
                l->Release();
            }
        }
    }
}
#pragma code_seg()

#pragma code_seg(".text$00490820")
static __declspec(noinline) bool ApplyModelEffect(cISC4ModelInstanceSet *r, uint32_t base, unsigned char a, bool b)
{
    TextureBindingFactoryPtr factory;
    if (cIGZFramework *c = RZGetFramework())
        c->GetClassObject(0x1ac0e11a, 0xfac0e219, &factory);
    if (!factory.p)
        return false;
    uint32_t n = r->Count();
    bool changed = false;
    if (n != 0) {
        ModelInstanceBuffer sb;
        cISC4ModelInstance **data = sb.Alloc(n);
        r->GetModels(data, &n);
        for (uint32_t i = 0; i < n; i++) {
            cIS3DMeshAndMaterial *l = 0;
            if (data[i]->QI(0x26a68448, (void **)&l)) {
                uint32_t m = l->Count();
                for (uint32_t j = 0; j < m; j++) {
                    ModelMaterial *it = l->Get(j);
                    if (it->effectLevel > 0 && it->id != 0) {
                        it->effectLevel = 1;
                        it->tex.Clear();
                        MaterialInfo info;
                        factory.p->GetBindingInfo(it->id, &info);
                        if (info.inst != 0) {
                            TexturePtr t;
                            cGZPersistResourceKey k;
                            k.type = 0x7ab50e44;
                            k.group = info.group;
                            k.inst = info.inst + base;
                            bool ok = factory.p->GetBinding(&k, &t);
                            if (ok) {
                                it->inst = info.inst + base;
                                it->effectLevel = 2;
                                it->tex = t;
                                it->b2c = a;
                                it->b2d = 0;
                                it->b2e = 0;
                                it->f30 = 0x3f800000;
                                if (b) {
                                    it->b28 = 2; it->b29 = 2; it->b2a = 0; it->b2b = 0;
                                } else {
                                    it->b28 = 3; it->b29 = 3; it->b2a = 1; it->b2b = 1;
                                }
                            }
                            changed |= ok;
                        }
                    }
                }
                l->Release();
            }
        }
    }
    return changed;
}
#pragma code_seg()

struct cISCPropertyValue { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual char *GetString(); };
struct cISCProperty { V4 V1 virtual cISCPropertyValue *GetPropertyValue(); };
struct cISCPropertyHolder { V4 V4 V1 virtual cISCProperty *GetProperty(uint32_t); };
struct cISC4Occupant { virtual bool QI(uint32_t, void **); V4 V1 virtual cISCPropertyHolder *AsPropertyHolder(); V4 virtual void GetBoundingCityCells(int *cells); V4 V1 V1 V1 virtual cISC4ModelInstanceSet *GetPlaceableObject(); };
struct cISC4BuildingOccupant { V1 V1 virtual void Release(); V4 V4 V4 V1 virtual bool vfn_0x40(); };   // +0x40, used here as "is powered"
struct cISC4NetworkOccupant { V1 V1 virtual void Release(); V16 V16 V16 V4 V4 V1 virtual bool IsLit(); };   // +0xf0
struct cISC4PropOccupant { V1 V1 virtual void Release(); virtual cISC4Occupant *AsOccupant(); };
struct cISC4Lot { V16 V16 V16 virtual cISC4BuildingOccupant *GetBuilding(); };
struct cISC4LotManager { V4 V1 V1 virtual cISC4Lot *GetLot(int x, int z, int flags); };
template <class T> struct cRZAutoRefCount {
    T *p;
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    void **AsPPVoid();
};
bool GetPropertyBool(cISCPropertyHolder *, uint32_t, bool *);
struct cSC4ModelMaker {
    char pad_0x00[0x68]; cISC4LotManager *lotManager; char pad_0x6c[0xd0 - 0x6c]; cGZTexture *effectTextures[5];
    void LoadEffectTexture(int);
    bool ChangeModels(cISC4Occupant *, uint32_t, int);
    bool ApplyLotStateEffect(cISC4Occupant *occupant, int, int state, int);
};

#pragma code_seg(".text$004933A0")
bool cSC4ModelMaker::ApplyLotStateEffect(cISC4Occupant *occupant, int, int state, int)
{
    cRZAutoRefCount<cISC4ModelInstanceSet> models(occupant->GetPlaceableObject());
    bool hasOwnEffect = false;
    GetPropertyBool(occupant->AsPropertyHolder(), 0x9f00e59, &hasOwnEffect);
    if (hasOwnEffect)
        return true;
    cGZTexture *texture = 0;
    switch (state)
    {
    case 2:
        if (!effectTextures[0])
            LoadEffectTexture(0);
        texture = effectTextures[0];
        break;
    case 3:
        if (!effectTextures[1])
            LoadEffectTexture(1);
        texture = effectTextures[1];
        break;
    case 5:
        if (!effectTextures[2])
            LoadEffectTexture(2);
        texture = effectTextures[2];
        break;
    case 6:
        if (!effectTextures[3])
            LoadEffectTexture(3);
        texture = effectTextures[3];
        break;
    case 4:
        if (!effectTextures[4])
            LoadEffectTexture(4);
        texture = effectTextures[4];
        break;
    case 0:
    {
        cRZAutoRefCount<cISC4BuildingOccupant> building;
        cRZAutoRefCount<cISC4NetworkOccupant> network;
        cRZAutoRefCount<cISC4PropOccupant> prop;
        bool powered = false;
        if (occupant->QI(0x87dda3a9, building.AsPPVoid()))
            powered = building->vfn_0x40();
        else if (occupant->QI(0xa821ef94, network.AsPPVoid()))
            powered = network->IsLit();
        else if (occupant->QI(0xe9793a65, prop.AsPPVoid()))
        {
            cISCProperty *property = occupant->AsPropertyHolder()->GetProperty(0x4a9f188b);
            if (property && *property->GetPropertyValue()->GetString())
            {
                int rect[4];
                prop->AsOccupant()->GetBoundingCityCells(rect);
                cISC4Lot *lot = lotManager->GetLot((rect[0] + rect[2]) >> 1, (rect[1] + rect[3]) >> 1, 0);
                if (lot)
                {
                    cISC4BuildingOccupant *lotBuilding = lot->GetBuilding();
                    if (lotBuilding)
                        powered = lotBuilding->vfn_0x40();
                }
            }
        }
        if (powered && ApplyModelEffect(models, 0x8000, 2, true))
        {
            ChangeModels(occupant, 0x278128a0, 2);
            return true;
        }
        break;
    }
    }
    if (texture)
    {
        SetModelEffect(models, texture, 2, false);
        ChangeModels(occupant, 0x278128a0, 2);
        return true;
    }
    if (ClearModelEffects(models))
        ChangeModels(occupant, 0x278128a0, 2);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// cSC4ModelMaker_0048F380: apply the lot state effect to the models of an occupant, with its three
// file-static helpers 0048F380 / 004906B0 / 00490820 (model set in eax), which compile with
// that convention only next to their caller.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint32_t;
void *OperatorNew_0048F380(uint32_t);
void OperatorDelete_0048F380(void *);
struct cGZTexture_0048F380 { void AddRef(); void Release(); };
struct TexturePtr_0048F380 {
    cGZTexture_0048F380 *p;
    TexturePtr_0048F380() : p(0) {}
    ~TexturePtr_0048F380() { if (p) p->Release(); }
    TexturePtr_0048F380 &operator=(const TexturePtr_0048F380 &o);
    TexturePtr_0048F380 &operator=(cGZTexture_0048F380 *t) {
        cGZTexture_0048F380 *old = p;
        if (t != old) {
            if (t) t->AddRef();
            p = t;
            if (old) old->Release();
        }
        return *this;
    }
    void Clear() { if (p) { cGZTexture_0048F380 *t = p; p = 0; t->Release(); } }
};
struct ModelMaterial_0048F380 {
    char pad[0xb]; unsigned char effectLevel; char pad1[4]; uint32_t id; char pad2[0xc]; uint32_t inst; TexturePtr_0048F380 tex;
    unsigned char b28, b29, b2a, b2b, b2c, b2d, b2e, b2f; float f30;
};
struct cIS3DMeshAndMaterial_0048F380 { V1 V1 virtual void Release(); virtual uint32_t Count(); V1 V1 virtual ModelMaterial_0048F380 *Get(uint32_t); };
struct cISC4ModelInstance_0048F380 { virtual bool QI(uint32_t, void **); };
struct cISC4ModelInstanceSet_0048F380 { V1 virtual void AddRef(); virtual void Release(); virtual uint32_t Count(); virtual void GetModels(cISC4ModelInstance_0048F380 **out, uint32_t *n); };
struct ModelInstanceBuffer_0048F380 {
    uint32_t cap_0048F380; cISC4ModelInstance_0048F380 **heap; cISC4ModelInstance_0048F380 *buf[10];
    ModelInstanceBuffer_0048F380() : cap_0048F380((uint32_t)-1), heap(0) {}
    ~ModelInstanceBuffer_0048F380() { if (cap_0048F380 != (uint32_t)-1 && heap) OperatorDelete_0048F380(heap); }
    cISC4ModelInstance_0048F380 **Alloc(uint32_t n);
    cISC4ModelInstance_0048F380 **Init(uint32_t n) {
        heap = 0;
        cap_0048F380 = n;
        if (n < 10)
            return buf;
        heap = (cISC4ModelInstance_0048F380 **)OperatorNew_0048F380(n * 4);
        return heap;
    }
};
struct cGZPersistResourceKey { uint32_t type, group, inst; };
struct MaterialInfo_0048F380 { uint32_t group, inst; uint32_t extra[5]; };
// interface 0xFAC0E219 of cS3DTextureBindingFactory
struct cITextureBindingFactory_0048F380 { V4 V1 V1 virtual bool GetBinding(cGZPersistResourceKey *k, TexturePtr_0048F380 *t); V1 virtual void GetBindingInfo(uint32_t id, MaterialInfo_0048F380 *info); };
struct TextureBindingFactoryPtr_0048F380 { cITextureBindingFactory_0048F380 *p; TextureBindingFactoryPtr_0048F380() : p(0) {} ~TextureBindingFactoryPtr_0048F380(); };
struct cIGZFramework { V4 V1 virtual bool GetClassObject(uint32_t clsid, uint32_t iid, TextureBindingFactoryPtr_0048F380 *out); };
cIGZFramework *RZGetFramework();
struct SimulationClock_0048F380 { char pad[0x44]; float v; };
struct cISC4App_0048F380 { char pad[0x24]; SimulationClock_0048F380 *p; };
extern cISC4App_0048F380 *DAT_00b43cc4_0048F380;

#pragma code_seg(".text$0048F380")
static __declspec(noinline) bool ClearModelEffects_0048F380(cISC4ModelInstanceSet_0048F380 *r)
{
    uint32_t n = r->Count();
    bool changed = false;
    if (n != 0) {
        ModelInstanceBuffer_0048F380 sb;
        cISC4ModelInstance_0048F380 **data = sb.Init(n);
        r->GetModels(data, &n);
        for (uint32_t i = 0; i < n; i++) {
            cIS3DMeshAndMaterial_0048F380 *l = 0;
            if (data[i]->QI(0x26a68448, (void **)&l)) {
                uint32_t m = l->Count();
                for (uint32_t j = 0; j < m; j++) {
                    ModelMaterial_0048F380 *it = l->Get(j);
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
static __declspec(noinline) void SetModelEffect_0048F380(cISC4ModelInstanceSet_0048F380 *r, cGZTexture_0048F380 *tex, unsigned char a, bool b)
{
    uint32_t n = r->Count();
    float v = DAT_00b43cc4_0048F380->p->v;
    if (n != 0) {
        ModelInstanceBuffer_0048F380 sb;
        cISC4ModelInstance_0048F380 **data = sb.Init(n);
        r->GetModels(data, &n);
        for (uint32_t i = 0; i < n; i++) {
            cIS3DMeshAndMaterial_0048F380 *l = 0;
            if (data[i]->QI(0x26a68448, (void **)&l)) {
                uint32_t m = l->Count();
                for (uint32_t j = 0; j < m; j++) {
                    ModelMaterial_0048F380 *it = l->Get(j);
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
static __declspec(noinline) bool ApplyModelEffect_0048F380(cISC4ModelInstanceSet_0048F380 *r, uint32_t base, unsigned char a, bool b)
{
    TextureBindingFactoryPtr_0048F380 factory;
    if (cIGZFramework *c = RZGetFramework())
        c->GetClassObject(0x1ac0e11a, 0xfac0e219, &factory);
    if (!factory.p)
        return false;
    uint32_t n = r->Count();
    bool changed = false;
    if (n != 0) {
        ModelInstanceBuffer_0048F380 sb;
        cISC4ModelInstance_0048F380 **data = sb.Alloc(n);
        r->GetModels(data, &n);
        for (uint32_t i = 0; i < n; i++) {
            cIS3DMeshAndMaterial_0048F380 *l = 0;
            if (data[i]->QI(0x26a68448, (void **)&l)) {
                uint32_t m = l->Count();
                for (uint32_t j = 0; j < m; j++) {
                    ModelMaterial_0048F380 *it = l->Get(j);
                    if (it->effectLevel > 0 && it->id != 0) {
                        it->effectLevel = 1;
                        it->tex.Clear();
                        MaterialInfo_0048F380 info;
                        factory.p->GetBindingInfo(it->id, &info);
                        if (info.inst != 0) {
                            TexturePtr_0048F380 t;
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
                                it->f30 = 1.0f;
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

struct cISCPropertyValue_0048F380 { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual char *GetString(); };
struct cISCProperty_0048F380 { V4 V1 virtual cISCPropertyValue_0048F380 *GetPropertyValue(); };
struct cISCPropertyHolder_0048F380 { V4 V4 V1 virtual cISCProperty_0048F380 *GetProperty(uint32_t); };
struct cISC4Occupant_0048F380 { virtual bool QI(uint32_t, void **); V4 V1 virtual cISCPropertyHolder_0048F380 *AsPropertyHolder(); V4 virtual void GetBoundingCityCells(int *cells); V4 V1 V1 V1 virtual cISC4ModelInstanceSet_0048F380 *GetPlaceableObject(); };
struct cISC4BuildingOccupant_0048F380 { V1 V1 virtual void Release(); V4 V4 V4 V1 virtual bool vfn_0x40(); };   // +0x40, used here as "is powered"
struct cISC4NetworkOccupant_0048F380 { V1 V1 virtual void Release(); V16 V16 V16 V4 V4 V1 virtual bool IsLit(); };   // +0xf0
struct cISC4PropOccupant_0048F380 { V1 V1 virtual void Release(); virtual cISC4Occupant_0048F380 *AsOccupant(); };
struct cISC4Lot_0048F380 { V16 V16 V16 virtual cISC4BuildingOccupant_0048F380 *GetBuilding(); };
struct cISC4LotManager_0048F380 { V4 V1 V1 virtual cISC4Lot_0048F380 *GetLot(int x, int z, int flags); };
template <class T> struct cRZAutoRefCount {
    T *p;
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
    T *operator->() const { return p; }
    operator T *() const { return p; }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    void **AsPPVoid();
};
bool GetPropertyBool_0048F380(cISCPropertyHolder_0048F380 *, uint32_t, bool *);
struct cSC4ModelMaker_0048F380 {
    char pad_0x00[0x68]; cISC4LotManager_0048F380 *lotManager; char pad_0x6c[0xd0 - 0x6c]; cGZTexture_0048F380 *effectTextures[5];
    void LoadEffectTexture_0048F380(int);
    bool ChangeModels_0048F380(cISC4Occupant_0048F380 *, uint32_t, int);
    bool ApplyLotStateEffect(cISC4Occupant_0048F380 *occupant, int, int state, int);
};

#pragma code_seg(".text$004933A0")
bool cSC4ModelMaker_0048F380::ApplyLotStateEffect(cISC4Occupant_0048F380 *occupant, int, int state, int)
{
    cRZAutoRefCount<cISC4ModelInstanceSet_0048F380> models(occupant->GetPlaceableObject());
    bool hasOwnEffect = false;
    GetPropertyBool_0048F380(occupant->AsPropertyHolder(), 0x9f00e59, &hasOwnEffect);
    if (hasOwnEffect)
        return true;
    cGZTexture_0048F380 *texture = 0;
    switch (state)
    {
    case 2:
        if (!effectTextures[0])
            LoadEffectTexture_0048F380(0);
        texture = effectTextures[0];
        break;
    case 3:
        if (!effectTextures[1])
            LoadEffectTexture_0048F380(1);
        texture = effectTextures[1];
        break;
    case 5:
        if (!effectTextures[2])
            LoadEffectTexture_0048F380(2);
        texture = effectTextures[2];
        break;
    case 6:
        if (!effectTextures[3])
            LoadEffectTexture_0048F380(3);
        texture = effectTextures[3];
        break;
    case 4:
        if (!effectTextures[4])
            LoadEffectTexture_0048F380(4);
        texture = effectTextures[4];
        break;
    case 0:
    {
        cRZAutoRefCount<cISC4BuildingOccupant_0048F380> building;
        cRZAutoRefCount<cISC4NetworkOccupant_0048F380> network;
        cRZAutoRefCount<cISC4PropOccupant_0048F380> prop;
        bool powered = false;
        if (occupant->QI(0x87dda3a9, building.AsPPVoid()))
            powered = building->vfn_0x40();
        else if (occupant->QI(0xa821ef94, network.AsPPVoid()))
            powered = network->IsLit();
        else if (occupant->QI(0xe9793a65, prop.AsPPVoid()))
        {
            cISCProperty_0048F380 *property = occupant->AsPropertyHolder()->GetProperty(0x4a9f188b);
            if (property && *property->GetPropertyValue()->GetString())
            {
                int rect[4];
                prop->AsOccupant()->GetBoundingCityCells(rect);
                cISC4Lot_0048F380 *lot = lotManager->GetLot((rect[0] + rect[2]) >> 1, (rect[1] + rect[3]) >> 1, 0);
                if (lot)
                {
                    cISC4BuildingOccupant_0048F380 *lotBuilding = lot->GetBuilding();
                    if (lotBuilding)
                        powered = lotBuilding->vfn_0x40();
                }
            }
        }
        if (powered && ApplyModelEffect_0048F380(models, 0x8000, 2, true))
        {
            ChangeModels_0048F380(occupant, 0x278128a0, 2);
            return true;
        }
        break;
    }
    }
    if (texture)
    {
        SetModelEffect_0048F380(models, texture, 2, false);
        ChangeModels_0048F380(occupant, 0x278128a0, 2);
        return true;
    }
    if (ClearModelEffects_0048F380(models))
        ChangeModels_0048F380(occupant, 0x278128a0, 2);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

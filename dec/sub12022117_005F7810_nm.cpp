//@@block 005F7810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZTexture { V1 V1 V1 virtual void GetDimensions(unsigned int* d); };
struct cIDecalManager { V1 V1 V1 virtual int AddDecal(cIGZTexture* t, float* pos, float w, float h); V4 V4 V1 V1 V1 virtual void RemoveDecal(int id); V1 virtual void SetDecalFlags(int id, int v); virtual void SetDecalColor(int id, float* c); };
struct cISC4Occupant { V16 V16 virtual bool IsInWorld(int); };
struct cISTETerrain { V4 V4 V4 V1 virtual float GetAltitude(float x, float z); };
struct cSC4ViewInfo { int pad[6]; long zoom; };
struct cISC4View { V4 V4 V1 V1 virtual cSC4ViewInfo* GetInfo(); };
struct cISC4OccupantManager { V16 V4 V4 virtual void UpdateOccupant(cISC4Occupant* f, int); };
extern cISTETerrain* gTerrain;
extern cISC4View* gView;
extern cISC4OccupantManager* gOccupantManager;
extern float gDecalHeights[][4];
struct cSC4TextDecalOccupant {
    char pad0[0xc];
    cISC4Occupant occupant;
    char pad10[0x40 - 0x10];
    float bounds[6];
    char pad58[0x80 - 0x58];
    float size;
    int decalId;
    int shadowId;
    int pad8c;
    float width;
    float pos[2];
    float color[3];
    int flags;
    int orientation;
    cIGZTexture* texture;
    cIDecalManager* decals;
    cIDecalManager* shadows;
    void UpdateDecal();
};
#pragma code_seg(".text$005F7810")
void cSC4TextDecalOccupant::UpdateDecal()
{
    if (decalId != -1)
    {
        decals->RemoveDecal(decalId);
        decalId = -1;
    }
    if (shadowId != -1)
    {
        shadows->RemoveDecal(shadowId);
        shadowId = -1;
    }
    if (texture)
    {
        cISC4Occupant* occ = &occupant;
        if (occ->IsInWorld(2))
        {
            unsigned int dims[2];
            texture->GetDimensions(dims);
            float w = (float)dims[0] / (float)dims[1] * size * 16.0f;
            width = w;
            float hw = w * 0.5f;
            float hd = size * 8.0f;
            float y = gTerrain->GetAltitude(pos[0], pos[1]);
            if (orientation == 0)
            {
                float t = hw;
                hw = hd;
                hd = t;
            }
            float h = gDecalHeights[gView->GetInfo()->zoom][orientation];
            float* bb = bounds;
            float z0 = pos[1] - hd;
            bb[0] = pos[0] - hw;
            bb[1] = y - 0.1f;
            bb[2] = z0;
            float z1 = hd + pos[1];
            bb[3] = hw + pos[0];
            bb[4] = y + 0.1f;
            bb[5] = z1;
            cIGZTexture* tex = texture;
            float* p = pos;
            int id = decals->AddDecal(tex, p, width, h);
            decalId = id;
            if (id != -1)
            {
                decals->SetDecalColor(id, color);
                decals->SetDecalFlags(decalId, flags);
            }
            p = pos;
            tex = texture;
            id = shadows->AddDecal(tex, p, width, h);
            shadowId = id;
            if (-1 != id)
            {
                shadows->SetDecalColor(id, color);
                shadows->SetDecalFlags(shadowId, flags);
            }
            gOccupantManager->UpdateOccupant(occ, 0);
        }
    }
}
#pragma code_seg()
// submitted: exp-b; model claude-opus-5-5
// improves: 005F7810
// cleaner: real class layout and named interfaces instead of DB/DI/DF/DM offset macros

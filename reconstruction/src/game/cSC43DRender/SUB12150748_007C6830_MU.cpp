//@@block 007C6830
#include <vector>
#include <float.h>
#include <math.h>

struct cIGZUnknown {
    virtual bool QueryInterface(unsigned int iid, void **out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
};
struct cISC4Occupant_007C6830 : public cIGZUnknown {};
struct cISC4OccupantFilter_007C6830 : public cIGZUnknown {
    virtual bool IsOccupantIncluded(cISC4Occupant_007C6830 *occupant);
};
struct cS3DVector3_007C6830 { float x, y, z; };
struct cS3DVector3T_007C6830 { float x, y, z; cS3DVector3T_007C6830(const cS3DVector3_007C6830 &v) : x(v.x), y(v.y), z(v.z) {} };
struct cSC4PickInfo_007C6830 {
    cS3DVector3_007C6830 origin;
    cS3DVector3_007C6830 direction;
    int x;
    int y;
    void *viewUtilities;
    cISC4OccupantFilter_007C6830 *filter;
    float distance;
};
struct cIS3DModelInstance_007C6830 : public cIGZUnknown {
    virtual cIGZUnknown *GetOwner();
    virtual void vfn_0x10_007C6830();
    virtual void vfn_0x14_007C6830();
    virtual void vfn_0x18_007C6830();
    virtual void vfn_0x1c_007C6830();
    virtual void vfn_0x20_007C6830();
    virtual void vfn_0x24_007C6830();
    virtual void vfn_0x28_007C6830();
    virtual bool Pick(cSC4PickInfo_007C6830 *info);
};
struct SC4QuadGridElement_007C6830 {
    int pad_0x0;
    unsigned short pad_0x4;
    unsigned short flags;
    char pad_0x8[0x18 - 8];
    cIS3DModelInstance_007C6830 *model;
};
struct SC4QuadGridQuadrant_007C6830 {
    SC4QuadGridElement_007C6830 **begin;
    SC4QuadGridElement_007C6830 **end;
};
struct SC4Rect_007C6830 { float x1, y1, x2, y2; };
struct SC4QuadGrid_007C6830 {
    int GetQuadrantsOfScreenRect(const SC4Rect_007C6830 &rect, SC4QuadGridQuadrant_007C6830 **quads, int &count);
};
struct cISC4BackgroundObject_007C6830 {
    virtual void vfn_0x0_007C6830();
    virtual void vfn_0x4_007C6830();
    virtual void vfn_0x8_007C6830();
    virtual void vfn_0xc_007C6830();
    virtual bool Intersect(const cS3DVector3T_007C6830 &start, const cS3DVector3T_007C6830 &direction, void *drawContext, cS3DVector3_007C6830 &hit);
};

class cSC43DRender_007C6830 {
public:
    virtual bool Pick(int x, int y, const float *origin, const float *direction, cISC4OccupantFilter_007C6830 *filter, cIS3DModelInstance_007C6830 *&result);
    void GetViewportRayContainerRect_007C6830(int x, int y, SC4Rect_007C6830 &rect);

    char pad_0x4[0x114 - 4];
    void *viewUtilities_;
    void *lightingManager_;
    void *drawContext_;
    SC4QuadGrid_007C6830 *quadGrid_;
    float gridSize_;
    std::vector<SC4QuadGridElement_007C6830 *> candidates_;
    char pad_0x134[0x198 - 0x134];
    cISC4BackgroundObject_007C6830 *background_;
};

#pragma code_seg(".text$007C6830")
bool cSC43DRender_007C6830::Pick(int x, int y, const float *origin, const float *direction, cISC4OccupantFilter_007C6830 *filter, cIS3DModelInstance_007C6830 *&result)
{
    result = 0;
    cSC4PickInfo_007C6830 info;
    info.origin.x = origin[0];
    info.origin.y = origin[1];
    info.origin.z = origin[2];
    info.direction.x = direction[0];
    info.direction.y = direction[1];
    info.direction.z = direction[2];
    info.viewUtilities = viewUtilities_;
    bool found = false;
    info.x = x;
    info.y = y;
    info.filter = filter;
    info.distance = FLT_MAX;
    candidates_.clear();

    SC4Rect_007C6830 rect;
    GetViewportRayContainerRect_007C6830(x, y, rect);
    if (quadGrid_) {
        SC4QuadGridQuadrant_007C6830 *quads[6];
        int count = 6;
        quadGrid_->GetQuadrantsOfScreenRect(rect, quads, count);
        for (int i = 0; i < count; i++) {
            SC4QuadGridElement_007C6830 **it = quads[i]->begin;
            SC4QuadGridElement_007C6830 **end = quads[i]->end;
            for (; it != end; ++it) {
                SC4QuadGridElement_007C6830 *elem = *it;
                if (!(elem->flags & 2)) {
                    elem->flags |= 2;
                    candidates_.push_back(elem);
                }
            }
        }
    }

    if (background_) {
        cS3DVector3_007C6830 hit;
        if (background_->Intersect(info.origin, info.direction, drawContext_, hit)) {
            float dx = hit.x - info.origin.x;
            float dy = hit.y - info.origin.y;
            float dz = hit.z - info.origin.z;
            info.distance = (float)sqrt(dz * dz + dy * dy + dx * dx);
        } else {
            info.origin.y += 4.0f;
            if (background_->Intersect(info.origin, info.direction, drawContext_, hit)) {
                float dx = hit.x - info.origin.x;
                float dy = hit.y - info.origin.y;
                float dz = hit.z - info.origin.z;
                info.distance = (float)sqrt(dz * dz + dy * dy + dx * dx);
            }
            info.origin.y -= 4.0f;
        }
    }

    int n = candidates_.size();
    for (int i = 0; i < n; i++) {
        cIS3DModelInstance_007C6830 *model = candidates_[i]->model;
        bool pass = true;
        if (info.filter) {
            pass = false;
            cIGZUnknown *owner = model->GetOwner();
            cISC4Occupant_007C6830 *occupant;
            if (owner && owner->QueryInterface(0x26bb767e, (void **)&occupant)) {
                if (info.filter->IsOccupantIncluded(occupant))
                    pass = true;
                occupant->Release();
            }
        }
        if (pass && model->Pick(&info)) {
            found = true;
            if (result)
                result->Release();
            result = model;
            model->AddRef();
        }
        candidates_[i]->flags &= ~2;
    }
    return found;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

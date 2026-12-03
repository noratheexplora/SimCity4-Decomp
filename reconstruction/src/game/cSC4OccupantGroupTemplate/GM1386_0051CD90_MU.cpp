//@@block 0051CD90
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *FUN_005e55e0_0051CD90(unsigned n);
void FUN_005e5620_0051CD90(void *p);
struct cRZVariant_51cd90_0051CD90 {
    V4 virtual int GetType();
    V16 V16 V16 V16 V16 V16 V1
    virtual void RefUint32(unsigned long *p, unsigned long n);
};
struct cSC4OccupantGroupTemplate_51cd90_0051CD90 {
    char pad[0xc];
    cSC4OccupantGroupTemplate_51cd90_0051CD90 *mpParent;
    unsigned long mGroupID;
    char pad2[4];
    cRZVariant_51cd90_0051CD90 mVariant;
    cRZVariant_51cd90_0051CD90 *GetGroupIDVariant();
};
#pragma code_seg(".text$0051CD90")
cRZVariant_51cd90_0051CD90 *cSC4OccupantGroupTemplate_51cd90_0051CD90::GetGroupIDVariant()
{
    cRZVariant_51cd90_0051CD90 *v = &mVariant;
    if (v->GetType() == 0) {
        std::vector<unsigned long> ids;
        unsigned long n = 0;
        cSC4OccupantGroupTemplate_51cd90_0051CD90 *t = this;
        do {
            unsigned long id = t->mGroupID;
            if (id != 0) {
                ids.push_back(id);
                ++n;
            }
            t = t->mpParent;
        } while (t != 0);
        if (n > 0) {
            unsigned long *p = (unsigned long *)FUN_005e55e0_0051CD90(n * 4);
            for (unsigned long i = 0; i < n; ++i)
                p[i] = ids[i];
            v->RefUint32(p, n);
            FUN_005e5620_0051CD90(p);
        }
    }
    return v;
}
#pragma code_seg()







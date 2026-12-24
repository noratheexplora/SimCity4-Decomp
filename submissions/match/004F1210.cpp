#include <hash_map>

struct cS3DVector3
{
    cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
    float x, y, z;
};

class cGroupLayer
{
public:
    struct Instance;
    typedef std::hash_map<unsigned int, Instance *> InstanceMap;

    struct Instance
    {
        Instance(unsigned int id_, const cS3DVector3 &position_, float radius_, InstanceMap *owner_)
            : id(id_), group(0), position(position_), radius(radius_), owner(owner_) {}
        static void *operator new(size_t size);      // 0x005E55E0

        unsigned int id;
        void *group;                                 // the group that InsertInstance (0x004F10C0) puts it in
        cS3DVector3 position;
        float radius;
        InstanceMap *owner;
    };

    bool InsertInstance(unsigned int id, const cS3DVector3 &position, float radius);
    void InsertInstance(Instance *instance);         // 0x004F10C0

private:
    char pad_0x00[8];
    InstanceMap mInstances;                          // +0x08
};

#pragma code_seg(".text$004F1210")
bool cGroupLayer::InsertInstance(unsigned int id, const cS3DVector3 &position, float radius)
{
    if (mInstances.find(id) != mInstances.end())
        return false;
    Instance *instance = new Instance(id, position, radius, &mInstances);
    mInstances[id] = instance;
    InsertInstance(instance);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

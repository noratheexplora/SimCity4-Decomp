template <class T> class cRZAutoRefCount {
public:
    T* object;
    operator T*() const { return object; }
    T* operator->() const { return object; }
    bool operator!() const { return object == 0; }
    cRZAutoRefCount& operator=(T* other)
    {
        if (other != object) {
            T* old = object;
            if (other)
                other->AddRef();
            object = other;
            if (old)
                old->Release();
        }
        return *this;
    }
};
#define V4(n) virtual void v##n##0(); virtual void v##n##4(); virtual void v##n##8(); virtual void v##n##c();
class cISceneNode;
class cIScene {
public:
    virtual void vfn_0x00(); virtual void AddRef(); virtual void Release(); virtual void vfn_0x0c();
    V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9)
    virtual void vfn_0xa0(cISceneNode* node);                           // +0xa0
};
class cISceneService {
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c)
    virtual cIScene* GetScene();                                          // +0xd0
};
extern cISceneService* DAT_00b43cec;
struct tEffectNode {
    int field_0x00, field_0x04;
    cRZAutoRefCount<cISceneNode> node;                                    // +0x08
    char pad_0x0c[0x14];
};
class cEffectNodes {
public:
    char pad_0x00[0x14];
    cRZAutoRefCount<cIScene> scene;                                       // +0x14
    int field_0x18;
    tEffectNode* nodes;                                                   // +0x1c
    char pad_0x20[0x164];
    unsigned int nodeCount;                                               // +0x184
    unsigned int firstNewNode;                                               // +0x188
    void ProcessNewNodes();
};
#pragma code_seg(".text$00764BE0")
void cEffectNodes::ProcessNewNodes()
{
    if (nodeCount > firstNewNode) {
        if (!scene)
            scene = DAT_00b43cec->GetScene();
        for (unsigned int i = firstNewNode; i < nodeCount; i++)
            scene->vfn_0xa0(nodes[i].node);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

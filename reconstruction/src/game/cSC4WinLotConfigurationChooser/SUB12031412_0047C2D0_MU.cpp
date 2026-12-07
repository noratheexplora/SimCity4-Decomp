//@@block 0047C2D0
#include <set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IObj7C_0047C2D0 {
    V1 V1 virtual int Release();
    V64 V64 V16 V4 V1 V1
    virtual void Detach(int a, int b);
};
struct IOther7C_0047C2D0 { V1 V1 virtual int Release(); };
struct Base7C_0047C2D0 { void Shutdown(); };
struct C7C_0047C2D0 : Base7C_0047C2D0 {
    char pad[0x128];
    IObj7C_0047C2D0* p128;
    IObj7C_0047C2D0* p12c;
    IObj7C_0047C2D0* p130;
    std::set<IOther7C_0047C2D0*> set2;
    std::set<IObj7C_0047C2D0*> set1;
    void Shutdown();
};
#pragma code_seg(".text$0047C2D0")
void C7C_0047C2D0::Shutdown()
{
    if (!set1.empty()) {
        do {
            IObj7C_0047C2D0* p = *set1.begin();
            p->Detach(0, 0);
            if (set1.find(p) != set1.end()) {
                p->Release();
                set1.erase(set1.find(p));
            }
        } while (!set1.empty());
        set1.clear();
    }
    if (!set2.empty()) {
        std::set<IOther7C_0047C2D0*>::iterator it = set2.begin(), e = set2.end();
        for (; it != e; ++it)
            (*it)->Release();
        set2.clear();
    }
    if (p128) { IObj7C_0047C2D0* t = p128; p128 = 0; t->Release(); }
    if (p12c) { IObj7C_0047C2D0* t = p12c; p12c = 0; t->Release(); }
    if (p130) { IObj7C_0047C2D0* t = p130; p130 = 0; t->Release(); }
    Base7C_0047C2D0::Shutdown();
}
#pragma code_seg()
// submitted: wave17-g; model claude-opus-5-5

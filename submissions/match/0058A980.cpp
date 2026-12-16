#include <string>
#include <hash_map>
#include <vector>
#include <algorithm>
extern "C" int __cdecl tolower(int);
class cSC4ParticlesDescription_58A {
public:
    cSC4ParticlesDescription_58A();
    void AddRef();
    void Release();
    cSC4ParticlesDescription_58A &operator=(const cSC4ParticlesDescription_58A &o);
    char pad_0x0[0x208];
};
template <class T> class cRZAutoRefCount_58A
{
public:
    cRZAutoRefCount_58A(T *q) : p(q) { if (p) p->AddRef(); }
    cRZAutoRefCount_58A(const cRZAutoRefCount_58A &o) : p(o.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount_58A() { if (p) p->Release(); }
    cRZAutoRefCount_58A &operator=(const cRZAutoRefCount_58A &o);
    T *operator->() const { return p; }
    T &operator*() const { return *p; }
    T *p;
};
typedef cRZAutoRefCount_58A<cSC4ParticlesDescription_58A> ParticleRef_58A;
typedef std::hash_map<std::string, int> NameIndexMap_58A;
class cSC4EffectsCollection_58A {
public:
    virtual void vfn_0x0();
    void AddParticleDescription(const char *name, const cSC4ParticlesDescription_58A &desc);
    char pad_0x4[0x20];
    NameIndexMap_58A particleIndex;
    std::vector<ParticleRef_58A> particles;
    char pad_0x44[0x10c - 0x44];
    std::string keyName;
};
#pragma code_seg(".text$0058A980")
void cSC4EffectsCollection_58A::AddParticleDescription(const char *name, const cSC4ParticlesDescription_58A &desc)
{
    keyName = name;
    std::transform(keyName.begin(), keyName.end(), keyName.begin(), tolower);
    int index;
    NameIndexMap_58A::iterator it = particleIndex.find(keyName);
    if (it == particleIndex.end())
    {
        index = particles.size();
        particleIndex[keyName] = index;
        particles.push_back(ParticleRef_58A(new cSC4ParticlesDescription_58A));
    }
    else
        index = (*it).second;
    *particles[index] = desc;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

//@@block 00590A60
#include <vector>
template <class T> struct ARef59_00590A60_00590A60_00590A60 {
    T *p;
    ARef59_00590A60_00590A60_00590A60(T *q) : p(q) { if (p) p->AddRef(); }
    ARef59_00590A60_00590A60_00590A60(const ARef59_00590A60_00590A60_00590A60 &o) : p(o.p) { if (p) p->AddRef(); }
    ~ARef59_00590A60_00590A60_00590A60() { if (p) p->Release(); }
    ARef59_00590A60_00590A60_00590A60 &operator=(T *q) {
        T *old = p;
        if (q != old) {
            if (q) q->AddRef();
            p = q;
            if (old) old->Release();
        }
        return *this;
    }
};
struct IRef59_00590A60_00590A60_00590A60 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); };
struct Pooled59_00590A60_00590A60_00590A60 : IRef59_00590A60_00590A60_00590A60 {
    Pooled59_00590A60_00590A60_00590A60();
    char pad[0x148 - 4]; ARef59_00590A60_00590A60_00590A60<IRef59_00590A60_00590A60_00590A60> owner;
};
class Pool59_00590A60_00590A60_00590A60 : public IRef59_00590A60_00590A60_00590A60 {
public:
    Pooled59_00590A60_00590A60_00590A60 *Acquire();
    char pad[0xb94 - 4]; std::vector<ARef59_00590A60_00590A60_00590A60<Pooled59_00590A60_00590A60_00590A60> > objs; std::vector<unsigned long> used;
    char padbac[0xbb8 - 0xbac]; std::vector<unsigned long> freeIdx;
};
#pragma code_seg(".text$00590A60")
Pooled59_00590A60_00590A60_00590A60 *Pool59_00590A60_00590A60_00590A60::Acquire()
{
    if (!freeIdx.empty()) {
        used.push_back(freeIdx.back());
        freeIdx.pop_back();
        return objs[used.back()].p;
    }
    Pooled59_00590A60_00590A60_00590A60 *o = new Pooled59_00590A60_00590A60_00590A60;
    o->owner = this;
    used.push_back(objs.size());
    objs.push_back(ARef59_00590A60_00590A60_00590A60<Pooled59_00590A60_00590A60_00590A60>(o));
    return o;
}
#pragma code_seg()



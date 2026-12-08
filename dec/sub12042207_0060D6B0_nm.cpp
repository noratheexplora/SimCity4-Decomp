#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Stream { V4 V1 V1 V1 virtual void U16(unsigned short); V1 virtual void U32(unsigned); V4 V4 virtual char Fail(); };
struct Sub { V4 virtual unsigned Id(); };
struct Item { void *a; void *ser; Sub *sub; };
extern "C" long FUN_005d99a0(Stream *, void *);
typedef std::hash_map<unsigned short, Item *> HM1;
struct HM1b : HM1 { iterator begin(); };
typedef std::hash_map<unsigned short, void *> HM2;
struct LotMgr {
    void *vp; HM1b a; char p[0x50 - 0x18]; HM2 b;
    int Write(Stream *);
};
struct Node { Node *next; unsigned short key; Item *val; };
struct HT { int h; Node **b; Node **e; Node **c; unsigned n; };
#pragma code_seg(".text$0060D6B0")
int LotMgr::Write(Stream *s)
{
    s->U16(2);
    s->U32(a.size());
    for (HM1::iterator it = HM1::iterator(a.begin()); it != a.end(); ++it) {
        Item *v = (*it).second;
        s->U16((*it).first);
        FUN_005d99a0(s, v->ser);
        s->U32(v->sub->Id());
    }
    s->U32(b.size());
    for (HM2::iterator it2 = b.begin(); it2 != b.end(); ++it2) {
        void *v = (*it2).second;
        s->U16((*it2).first);
        FUN_005d99a0(s, v);
    }
    return !s->Fail();
}
#pragma code_seg()
// submitted: draft8-a; model claude-opus-5-5
// improves: 0060D6B0

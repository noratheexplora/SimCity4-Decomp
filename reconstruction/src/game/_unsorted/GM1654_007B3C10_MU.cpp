//@@block 007B3C10
#include <list>
#include <vector>
struct IX7_007B3C10 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); virtual void s0c_007B3C10(); virtual void SetParent(void *); };
struct RefX7_007B3C10 { IX7_007B3C10 *p; ~RefX7_007B3C10() { if (p) p->Release(); } };
struct Obj7_007B3C10 { char pad[0x34]; bool active; char pad35[0x70 - 0x35]; std::list<RefX7_007B3C10> children; };
struct Slot7_007B3C10 { int id; bool free; };
struct Pool7_007B3C10 { char pad[0xc]; std::vector<Slot7_007B3C10> slots; };
struct IUI7_007B3C10 { virtual void v00_007B3C10(); virtual void v04_007B3C10(); virtual void v08_007B3C10(); virtual void v0c_007B3C10(); virtual void v10_007B3C10(); virtual void v14_007B3C10();
    virtual void v18_007B3C10(); virtual void v1c_007B3C10(); virtual void v20_007B3C10(); virtual void v24_007B3C10(); virtual void v28_007B3C10(); virtual void v2c_007B3C10();
    virtual void v30_007B3C10(); virtual void v34_007B3C10(); virtual void v38_007B3C10(); virtual void v3c_007B3C10(); virtual void v40_007B3C10(); virtual void v44_007B3C10();
    virtual void v48_007B3C10(); virtual void v4c_007B3C10(); virtual void Refresh(); };
extern IUI7_007B3C10 *g_ui_b43dd0_007B3C10;
class C7B3_007B3C10 {
public:
    void Reset();
    char pad[0xe4]; int count; char pade8[0x100 - 0xe8]; std::vector<Obj7_007B3C10 *> objs; Pool7_007B3C10 *pool;
};
template <class T> inline T *W_addr_007B3C10(T &r) { return &r; }
#pragma code_seg(".text$007B3C10")
void C7B3_007B3C10::Reset()
{
    count = 0;
    std::vector<Obj7_007B3C10 *>::iterator end = objs.end();
    for (std::vector<Obj7_007B3C10 *>::iterator it = objs.begin(); it != end; ++it)
    {
        Obj7_007B3C10 *o = *it;
        std::list<RefX7_007B3C10>::iterator ce = o->children.end();
        for (std::list<RefX7_007B3C10>::iterator c = o->children.begin(); c != ce; ++c)
        {
            (*c).p->SetParent(0);
        }
        o->children.clear();
    }
    objs.clear();
    std::vector<Slot7_007B3C10>::iterator s = pool->slots.begin();
    std::vector<Slot7_007B3C10>::iterator se = pool->slots.end();
    for (; s != se; ++s)
    {
        *W_addr_007B3C10(s->free) = true;
    }
    std::vector<Obj7_007B3C10 *>::iterator it2 = objs.begin();
    std::vector<Obj7_007B3C10 *>::iterator e2 = objs.end();
    if (it2 != e2)
    {
        do
        {
            (*it2)->active = false;
            ++it2;
        }
        while (it2 != e2);
    }
    g_ui_b43dd0_007B3C10->Refresh();
}
#pragma code_seg()


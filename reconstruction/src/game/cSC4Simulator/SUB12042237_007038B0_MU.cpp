#include <map>
#include <stdlib.h>
struct AgMsg_007038B0 {
    static void* operator new(size_t n);
    AgMsg_007038B0();
    virtual void v0_007038B0();
    virtual void AddRef();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void SetType(unsigned long t);
    virtual void v6_007038B0(); virtual void v7_007038B0(); virtual void v8_007038B0(); virtual void v9_007038B0(); virtual void v10_007038B0();
    virtual void SetTime(int t);
    virtual void v12_007038B0(); virtual void v13_007038B0(); virtual void v14_007038B0(); virtual void v15_007038B0();
    virtual void SetFlag(int f);
    virtual void v17_007038B0(); virtual void v18_007038B0(); virtual void v19_007038B0(); virtual void v20_007038B0();
    virtual void SetId(int id);
    char body[0x28];
};
struct AgHandler_007038B0 {
    virtual void v0_007038B0(); virtual void AddRef(); virtual void Release();
    virtual bool Handle(AgMsg_007038B0* m);
};
struct AgKey_007038B0 {
    AgHandler_007038B0* p;
    ~AgKey_007038B0() { if (p) p->Release(); }
    AgHandler_007038B0* operator->() const { return p; }
    bool operator<(const AgKey_007038B0& o) const { return p < o.p; }
};
#pragma code_seg(".text$007038B0")
void RZSTLFree_007038B0(void* p);
struct AgMem_007038B0 { void* p; ~AgMem_007038B0() { if (p) RZSTLFree_007038B0(p); } };
struct AgBuf_007038B0 {
    AgMem_007038B0 buf;
    virtual ~AgBuf_007038B0() {}
};
struct AgVal_007038B0 {
    bool active;
    AgBuf_007038B0 data;
};
typedef std::map<AgKey_007038B0, AgVal_007038B0> AgMap_007038B0;
struct AgClock_007038B0 { unsigned Now(); };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct AgTimeSrc_007038B0 { V16 V4 V4 V1 V1 virtual int GetTime(); };
struct SimFull8_00703E70_007038B0 {
    char p0[0x78]; unsigned limit; char p7c[0xb0 - 0x7c]; int ids[10]; char pd8[4];
    char flags[0x14]; AgTimeSrc_007038B0 src; char pf4[0x114 - 0xf4];
    AgMap_007038B0 maps[10]; char p18c[0x198 - 0x18c]; AgClock_007038B0 clock; char p19c[0x1b0 - 0x19c];
    AgMap_007038B0::iterator its[10];
    void F_007038B0(int i);
    void SimulateAgents();
};
void SimFull8_00703E70_007038B0::SimulateAgents()
{
    int i;
    for (i = 2; i <= 7; i++)
        if (flags[i]) F_007038B0(i);
    i = 0;
    int t = src.GetTime();
    do {
        if (its[i] == maps[i].end()) {
            if (i <= 1 && maps[i].size() != 0) {
                i = 0;
                F_007038B0(i);
            } else {
                ++i;
                if (i == 10) return;
                if (maps[i].size() == 0 || its[i] == maps[i].end()) continue;
            }
        }
        {
            AgMap_007038B0::iterator node = its[i];
            if ((*node).second.active) {
                int id = ids[i];
                AgHandler_007038B0* h = (*node).first.p;
                AgMsg_007038B0* m = new AgMsg_007038B0;
                m->AddRef();
                m->SetType(i + 0x66956810);
                m->SetTime(t);
                m->SetFlag(0);
                m->SetId(id);
                bool r = h->Handle(m);
                m->Release();
                if (r) ++its[i];
            } else {
                ++its[i];
            }
            if (i == 0)
                maps[0].erase(node);
        }
    } while (clock.Now() < limit);
}
#pragma code_seg()
// submitted: draft7-c; model claude-opus-5-5

//@@block 00772B60
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Data_772B60_00772B60 { virtual bool QueryInterface(unsigned, void**); };
struct Msg_772B60_00772B60 { V4 virtual unsigned GetType(); V16 V4 V4 V1 V1 V1 virtual Data_772B60_00772B60* GetData(); };
struct WW_772B60_00772B60 { V1 V1 virtual void Release(); V4 V4 V4 virtual bool Has(int); };
struct LL_772B60_00772B60 { V1 V1 virtual void Release(); V1 V1 virtual unsigned Id(); };
struct Item_772B60_00772B60 { V1 V1 virtual void Release(); V4 V4 virtual unsigned Id(); };
template <class T> struct ARef_772B60_00772B60 {
    T* p;
    ARef_772B60_00772B60() : p(0) {}
    ~ARef_772B60_00772B60() { if (p) p->Release(); }
    T* operator->() const { return p; }
    operator T*() const { return p; }
    void** AsPPVoid() { if (p) { T* o = p; p = 0; o->Release(); } return (void**)&p; }
};
struct ItemRef_772B60_00772B60 { Item_772B60_00772B60* p; ~ItemRef_772B60_00772B60() { if (p) p->Release(); } };
struct Tm_772B60_00772B60 { V1 V1 V1 virtual void Start(int); V1 V1 V1 virtual void Stop(); };
struct Rect_772B60_00772B60 { int x0, y0, x1, y1; };
struct Inner_772B60_00772B60 { V16 V16 V16 V4 V1 V1 virtual void Place(const Rect_772B60_00772B60*); };
struct P3c_772B60_00772B60 { V1 V1 V1 virtual Inner_772B60_00772B60* Get(); };
struct Ticker_00772B60 {
    V4 V1 V1 V1 virtual void B(WW_772B60_00772B60*); virtual void A(WW_772B60_00772B60*); virtual void C(); virtual void E();
    char p4[0x10 - 4];
    Tm_772B60_00772B60 timer;
    char p14[0x3c - 0x14];
    P3c_772B60_00772B60* m3c;
    std::list<ItemRef_772B60_00772B60> items;
    char p44[0x5c - 0x44];
    unsigned m5c;
    char p60[4];
    Rect_772B60_00772B60 rect;
    char p74[4];
    int m78;
    int m7c;
    unsigned m80;
    bool DoMessage(Msg_772B60_00772B60* m);
};
#pragma code_seg(".text$00772B60")
bool Ticker_00772B60::DoMessage(Msg_772B60_00772B60* m)
{
    switch (m->GetType())
    {
    case 0x8a09fa64:
    {
        ARef_772B60_00772B60<WW_772B60_00772B60> w;
        if (m->GetData()->QueryInterface(0x8a09f5f5, w.AsPPVoid()))
        {
            if (!w->Has(0x2000))
            {
                m7c = 1;
                A(w);
                C();
            }
        }
        break;
    }
    case 0x0a344006:
    {
        P3c_772B60_00772B60* q = m3c;
        if (!q)
        {
            timer.Stop();
            return true;
        }
        if (m5c == 0)
        {
            q->Get()->Place(&rect);
            m7c = 1;
            E();
            if (m78 == 0)
                m5c = m80;
            else
                m5c = 1;
            timer.Start(3000);
            return true;
        }
        Rect_772B60_00772B60 r = rect;
        int d = -(int)m5c;
        r.y0 += d;
        r.y1 += d;
        q->Get()->Place(&r);
        if (m5c < m80)
        {
            m5c++;
            timer.Start(40);
        }
        else
        {
            m5c = 0;
            timer.Start(3000);
        }
        return true;
    }
    case 0x8a09fa65:
    {
        ARef_772B60_00772B60<WW_772B60_00772B60> w;
        if (m->GetData()->QueryInterface(0x8a09f5f5, w.AsPPVoid()))
        {
            C();
            m7c = 1;
        }
        break;
    }
    case 0xca09fa6c:
    {
        ARef_772B60_00772B60<WW_772B60_00772B60> w;
        if (m->GetData()->QueryInterface(0x8a09f5f5, w.AsPPVoid()))
        {
            B(w);
            C();
            m7c = 1;
        }
        break;
    }
    case 0x8a09fa67:
    {
        ARef_772B60_00772B60<LL_772B60_00772B60> l;
        bool found = false;
        if (m->GetData()->QueryInterface(0xca09f544, l.AsPPVoid()))
        {
            unsigned id = l->Id();
            std::list<ItemRef_772B60_00772B60>::iterator it = items.begin();
            std::list<ItemRef_772B60_00772B60>::iterator e = items.end();
            if (it != e)
            {
                do
                {
                    if (it->p->Id() == id)
                    {
                        it = items.erase(it);
                        found = true;
                    }
                    else
                        ++it;
                }
                while (it != e);
                if (found)
                {
                    C();
                    m7c = 1;
                    E();
                }
            }
        }
        break;
    }
    }
    return true;
}
// submitted: wave22-a; model claude-opus-5-5

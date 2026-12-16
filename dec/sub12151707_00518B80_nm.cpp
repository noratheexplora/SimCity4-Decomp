//@@block 00518B80
#include <list>
#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct F3Time { float sec; short wrap; void Sub(float); long Normalize(); };
struct F3Ctl { V1 V1 virtual void Release(); V1 virtual void Stop(); V16 V4 V4 V4 V1 V1 virtual char Done(); virtual char Dead(); virtual char Active(); virtual void Tick(int, int, F3Time*); };
typedef std::list<F3Ctl*> F3List;
typedef std::hash_map<int, F3List> F3Tab;
struct F3Grid { void Remove(F3Ctl*); };
struct F3Msg {
    virtual void v0(); virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned); V4 V1 V1 virtual void Set12(void*);
    F3Msg();
    char pad[0x28];
    static void* operator new(unsigned);
};
struct F3Srv { V1 V1 V1 virtual void Post(F3Msg*); };
struct F3Tool { V4 V1 V1 virtual char On(); };
struct F3View { V16 V16 V4 V4 V1 V1 V1 virtual F3Tool* A(); virtual F3Tool* B(); };
struct F3Clock { V4 V4 V1 V1 virtual unsigned Secs(); V1 V1 virtual unsigned Ticks(); };
extern F3View* DAT_00b43cec;
extern F3Srv* DAT_00b43ccc;
struct F3Mgr {
    char pad0[0x18]; F3Clock* m_18; F3Grid m_1c; char pad1[0x34 - 0x1d]; F3Time m_34; F3Time m_3c;
    char pad2[0x55 - 0x44]; char m_55; char pad3[2]; F3Tab m_58;
    void UpdateControllers();
    void DoAnimationTick(int a1, int a2);
};
#pragma code_seg(".text$00518B80")
void F3Mgr::DoAnimationTick(int a1, int a2)
{
    unsigned ticks = m_18->Ticks();
    F3Time* t = &m_34;
    unsigned secs = m_18->Secs();
    float v = (float)secs + (float)ticks * 0.016666668f;
    if (v < t->sec)
    {
        t->wrap++;
    }
    t->sec = v;
    F3Time dt;
    {
        F3Time copy; *(int*)&copy = *(int*)t; copy.wrap = t->wrap;
        copy.Sub(m_3c.sec);
        dt.wrap = copy.wrap - m_3c.wrap;
        dt.sec = copy.sec;
    }
    t->Normalize();
    F3Tool* p1 = DAT_00b43cec->A();
    F3Tool* p2 = DAT_00b43cec->B();
    if (m_55 != 0)
    {
        if (((p1 && p1->On()) || (p2 && p2->On())))
        {
            UpdateControllers();
            for (F3Tab::const_iterator it = m_58.begin(); it != m_58.end(); ++it)
            {
                F3List& l = const_cast<F3List&>((*it).second);
                for (F3List::iterator n = l.begin(); n != l.end(); )
                {
                    F3Ctl* c = *n;
                    if (c->Active())
                    {
                        c->Tick(a2, a1, &dt);
                    }
                    if (c->Done() && c->Dead())
                    {
                        n = l.erase(n);
                        F3Srv* srv = DAT_00b43ccc;
                        F3Msg* m = new F3Msg;
                        m->AddRef();
                        m->SetType(0xea298d50);
                        m->Set12(c);
                        srv->Post(m);
                        m->Release();
                        m_1c.Remove(c);
                        c->Stop();
                        c->Release();
                    }
                    else
                    {
                        ++n;
                    }
                }
            }
        }
    }
    F3Time c_584 = m_34;
    m_3c = c_584;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00518B80

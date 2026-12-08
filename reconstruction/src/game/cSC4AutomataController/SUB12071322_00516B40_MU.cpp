#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Svc6b40_00516B40 { V1 V1 virtual void Release(); V16 V16 V4 V4 V1 V1 V1 virtual bool Has(int); };
struct Fw6b40_00516B40 { virtual bool QI(unsigned, void**); V1 virtual void Release(); };
extern Fw6b40_00516B40* DAT_00b43dc8_00516B40;
struct X6b40_00516B40 { char pad[0x44]; std::list<int> l44; std::list<int> l48; };
struct C6b40_00516B40 { V16 V1 V1 virtual void f18_00516B40(bool); int p4[3]; X6b40_00516B40* m10; void CheckEffectTriggers(); };
#pragma code_seg(".text$00516B40")
void C6b40_00516B40::CheckEffectTriggers()
{
    if (!m10)
        return;
    Fw6b40_00516B40* fw = DAT_00b43dc8_00516B40;
    Svc6b40_00516B40* svc = 0;
    if (fw && fw->QI(0xfa47b3f9, (void**)&svc))
    {
        bool a = false;
        bool b = false;
        bool ok = true;
        X6b40_00516B40* x = m10;
        if (!x->l44.empty())
        {
            a = true;
            for (std::list<int>::iterator it = x->l44.begin(); it != x->l44.end(); ++it)
            {
                if (!ok)
                    break;
                ok = svc->Has(*it) != 0;
            }
        }
        x = m10;
        if (!x->l48.empty())
        {
            b = true;
            for (std::list<int>::iterator it = x->l48.begin(); it != x->l48.end(); ++it)
            {
                if (!ok)
                    break;
                ok = !svc->Has(*it);
            }
        }
        if (a || b)
            f18_00516B40(ok);
        fw->Release();
    }
}
#pragma code_seg()
// submitted: x6-a; model claude-opus-5-5

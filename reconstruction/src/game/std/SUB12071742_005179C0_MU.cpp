#include <list>
struct V3_79C0_005179C0 { float x, y, z; };
struct E_79C0_005179C0 {
    virtual void v0_005179C0(); virtual void AddRef(); virtual void v8_005179C0(); virtual void vC_005179C0(); virtual void v10_005179C0();
    virtual unsigned GetId();
    virtual void v18_005179C0(); virtual void v1C_005179C0(); virtual void v20_005179C0(); virtual void v24_005179C0();
    virtual bool IsOn();
    virtual void v2C_005179C0(); virtual void v30_005179C0(); virtual void v34_005179C0(); virtual void v38_005179C0(); virtual void v3C_005179C0();
    virtual void v40_005179C0(); virtual void v44_005179C0(); virtual void v48_005179C0(); virtual void v4C_005179C0(); virtual void v50_005179C0();
    virtual void v54_005179C0(); virtual void v58_005179C0();
    virtual bool Hit(const V3_79C0_005179C0*, int);
};
typedef std::list<E_79C0_005179C0*> L_79C0_005179C0;
struct Grid_79C0_005179C0 { char pad[0x39]; L_79C0_005179C0* F(float x, float y); };
struct G_79C0_005179C0 { char pad[0x1c]; Grid_79C0_005179C0 sub; char en; bool Get(float a, float b, unsigned id, L_79C0_005179C0& out); };
#pragma code_seg(".text$005179C0")
bool G_79C0_005179C0::Get(float a, float b, unsigned id, L_79C0_005179C0& out)
{
    if (en)
    {
        L_79C0_005179C0* l = sub.F(a, b);
        V3_79C0_005179C0 pos;
        pos.x = a;
        pos.y = 0;
        pos.z = b;
        for (L_79C0_005179C0::iterator it = l->begin(); it != l->end(); ++it)
        {
            E_79C0_005179C0* e = *it;
            if (e->IsOn() && e->GetId() == id && e->Hit(&pos, 0))
            {
                e->AddRef();
                out.push_back(e);
            }
        }
    }
    return !out.empty();
}
#pragma code_seg()
// submitted: l2-a; model claude-fable-5-2

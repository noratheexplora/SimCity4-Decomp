// NM 0080E130 F: orig 159 B, ours 159 B, 1 stack offset ([esp+0x20] vs 0x1c, vtable spill slot of this); was 147 B / many diffs. map<unsigned,cRZAutoRefCount<Nv>> find+erase bind the out-of-line 497520/418db0 shapes
#include <map>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
struct G220_Nd_0080E130_0080E130 { virtual void a0_0080E130(); virtual void a1_0080E130(); virtual void a2(); virtual void a3_0080E130(); virtual void a4_0080E130(); virtual void a5_0080E130(); virtual void a6_0080E130(); virtual void a7_0080E130(); virtual void a8(); virtual void a9_0080E130(); virtual void a10_0080E130(); virtual void a11_0080E130(); virtual void a12_0080E130(); virtual void a13_0080E130(); virtual void a14_0080E130(); virtual void a15_0080E130(); virtual void a16_0080E130();  virtual bool Q44(); virtual bool Q48(); };
struct G220_Ob_0080E130_0080E130 { virtual void b0_0080E130(); virtual void b1_0080E130(); virtual void b2_0080E130(); virtual void b3_0080E130(); virtual void b4_0080E130(); virtual void b5_0080E130();  virtual unsigned Key(); };
struct G220_Nv_0080E130_0080E130 : cIGZUnknown { virtual void c3_0080E130(); virtual void c4_0080E130(); virtual void c5_0080E130();  virtual unsigned Pr(); };
typedef std::map<unsigned, cRZAutoRefCount<G220_Nv_0080E130_0080E130> > M_0080E130_0080E130;
struct G220_T_0080E130_0080E130 { virtual void d0_0080E130(); virtual void d1_0080E130(); virtual void d2_0080E130(); virtual void d3_0080E130(); virtual void d4_0080E130(); virtual void d5_0080E130(); virtual void d6_0080E130(); virtual void d7_0080E130(); virtual void d8_0080E130(); virtual void d9_0080E130();  virtual void Rem_0080E130(unsigned a, int z); virtual void e11_0080E130(); virtual void e12_0080E130();  virtual void Add(unsigned a, int z);
    char pad[0x30 - 4]; M_0080E130_0080E130 map;
    bool F(G220_Ob_0080E130_0080E130 *o); };
#pragma code_seg(".text$0080E130")
bool G220_T_0080E130_0080E130::F(G220_Ob_0080E130_0080E130 *o)
{
    if (o) {
        unsigned k = o->Key();
        M_0080E130_0080E130::iterator it = map.find(k);
        if (it != map.end()) {
            G220_Nv_0080E130_0080E130 *p = (*it).second.operator->();
            if (((G220_Nd_0080E130_0080E130*)p)->Q48()) Add(p->Pr(), 0);
            if (((G220_Nd_0080E130_0080E130*)p)->Q44()) Rem_0080E130(p->Pr(), 0);
            map.erase(it);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: f1-a; model claude-fable-5-2

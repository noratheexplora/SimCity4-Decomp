//@@block 0050D580
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A15Named_0050D580 { V4 V1 virtual const char* Name(); };
#include <hash_map>
#include <vector>
struct A15Val_0050D580 { A15Named_0050D580 a; char pc[0x14 - 4]; A15Named_0050D580 b; std::vector<char> v; };
typedef std::hash_map<unsigned long, A15Val_0050D580> A15M_0050D580;
struct A15Grp_0050D580 { char p0[0x10]; int id; char p14[0x70 - 0x14]; A15M_0050D580 ht; };
struct A15EM_0050D580 { V4 V4 V1 virtual int Find(A15Named_0050D580* b, A15Named_0050D580* a); };
struct A15RS_0050D580 { void* vt; char* b; char* e; char* c; int x; };
void* __cdecl A15_alloc_0050D580(unsigned n);
void __cdecl A15_free_0050D580(void* p);
void __cdecl A15_Sprintf_0050D580(A15RS_0050D580* s, const char* fmt, ...);
extern void* A15_vt_a80810_0050D580[];
struct A15Auto_0050D580 {
    V64 V1 V1 V1 virtual A15Grp_0050D580* Group_0050D580();
    char p4[0x18c - 4]; A15EM_0050D580 em;
    void SetAutomataGroup();
};
#pragma code_seg(".text$0050D580")
void A15Auto_0050D580::SetAutomataGroup()
{
    A15Grp_0050D580* g = Group_0050D580();
    if (g)
    {
        A15M_0050D580 &m = g->ht;
        if (m.size())
    {
        A15M_0050D580::iterator it;
        A15M_0050D580::iterator tmp = m.begin();
        for (it = tmp; it != m.end(); ++it)
        {
            A15Val_0050D580 &val = (*it).second;
            if (val.v.size())
            {
                {
                    A15Named_0050D580* a_61 = &val.a;
                    A15Named_0050D580* b_61 = &val.b;
                    if (em.Find(b_61, a_61) == 0)
                    {
                        A15RS_0050D580 s;
                        s.b = 0;
                        s.e = 0;
                        s.c = 0;
                        char* p = (char*)A15_alloc_0050D580(8);
                        s.b = p;
                        s.e = p;
                        s.c = p + 8;
                        *p = 0;
                        s.vt = A15_vt_a80810_0050D580;
                        s.x = 0;
                        int a_9 = g->id;
                        A15_Sprintf_0050D580(&s, "Warning: Could not create effect named '%s' attached to reg. point named '%s' for automata group '%d'.\n",
                                a_61->Name(), b_61->Name(), a_9);
                        s.vt = A15_vt_a80810_0050D580;
                        if (s.b)
                        {
                            A15_free_0050D580(s.b);
                        }
                    }
                }
            }
        }
    }
    }
}
#pragma code_seg()



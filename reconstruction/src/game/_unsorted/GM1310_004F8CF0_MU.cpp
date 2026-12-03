//@@block 004F8CF0
struct G99s_Val_004F8CF0 { void *v; G99s_Val_004F8CF0(void *x) : v(x) {} };
inline void *operator new(unsigned, G99s_Val_004F8CF0 *p) { return p; }
struct G99o_Node_004F8CF0 { G99o_Node_004F8CF0 *next; G99o_Node_004F8CF0 *prev; G99s_Val_004F8CF0 val; };
struct G99q_Snd_004F8CF0 { char pad[0x50]; void *owner; };
#include <list>
struct G99r_004F8CF0_004F8CF0 { char pad[0x4c]; std::list<G99q_Snd_004F8CF0 *> l; bool Add(G99q_Snd_004F8CF0 *s); };
#pragma code_seg(".text$004F8CF0")
bool G99r_004F8CF0_004F8CF0::Add(G99q_Snd_004F8CF0 *s)
{
    if (!s)
    {
        return false;
    }
    s->owner = this;
    l.push_back(s);
    return true;
}
#pragma code_seg()



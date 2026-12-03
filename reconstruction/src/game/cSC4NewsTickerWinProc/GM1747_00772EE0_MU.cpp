#include <list>
template<int N> struct Idx_G772_00772EE0 {};
template<int N> struct Fill_G772_00772EE0 : Fill_G772_00772EE0<N-1> { virtual void f(Idx_G772_00772EE0<N>); };
template<> struct Fill_G772_00772EE0<0> { virtual void f(Idx_G772_00772EE0<0>); };
struct I_G772_00772EE0 : Fill_G772_00772EE0<1> { virtual void Release(); virtual void g3_00772EE0(); virtual void g4_00772EE0(); virtual void g5_00772EE0(); virtual void g6_00772EE0(); virtual void g7_00772EE0(); virtual void g8_00772EE0(); virtual void g9_00772EE0(); virtual void g10_00772EE0(); virtual void g11_00772EE0(); virtual void g12_00772EE0(); virtual void g13_00772EE0(); virtual void g14_00772EE0(); virtual bool Is(int); };
struct R_G772_00772EE0 { I_G772_00772EE0 *p; ~R_G772_00772EE0() { if (p) p->Release(); } };
struct C_G772_00772EE0 { char pad[0x40]; std::list<R_G772_00772EE0> l; void Purge(); };

#pragma code_seg(".text$00772EE0")
void C_G772_00772EE0::Purge()
{
    std::list<R_G772_00772EE0>::iterator e = l.end();
    std::list<R_G772_00772EE0>::iterator it = l.begin();
    while (it != e)
    {
        if (!(*it).p->Is(2))
            it = l.erase(it);
        else
            ++it;
    }

}
#pragma code_seg()

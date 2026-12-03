#include <hash_set>
struct G219T_00633E50_00633E50 { void Fn_0045d460(unsigned long *o); };
struct G219W_00633E50_00633E50 { static void __cdecl F(G219T_00633E50_00633E50 *t, std::hash_set<unsigned long> *h); };
#pragma code_seg(".text$00633E50")
void __cdecl G219W_00633E50_00633E50::F(G219T_00633E50_00633E50 *t, std::hash_set<unsigned long> *h)
{
    for (std::hash_set<unsigned long>::iterator it = h->begin(); it != h->end(); ++it)
        t->Fn_0045d460((unsigned long *)&*it);
}
#pragma code_seg()

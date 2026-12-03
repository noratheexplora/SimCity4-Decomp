//@@block 0048A370
#include <hash_set>
struct Aut48A_0048A370 { virtual void v0_0048A370(); virtual void v1_0048A370(); virtual void Reset(); };
struct H48A_0048A370 { size_t operator()(Aut48A_0048A370 *p) const { return (size_t)p >> 2; } };
typedef std::hash_set<Aut48A_0048A370 *, H48A_0048A370> S48A_0048A370;
#pragma code_seg(".text$0048A370")
void __stdcall F48A370_0048A370(S48A_0048A370 *s)
{
    for (S48A_0048A370::iterator i = s->begin(); i != s->end(); ++i)
        (*i)->Reset();
    s->clear();
}
#pragma code_seg()



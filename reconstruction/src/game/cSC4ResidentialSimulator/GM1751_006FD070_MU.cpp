//@@block 006FD070
#include <list>
struct tOrdEffD07_006FD070 { int d[13]; tOrdEffD07_006FD070(const tOrdEffD07_006FD070 &o); ~tOrdEffD07_006FD070(); };
struct Occ6FD_006FD070;
class cSC4ResidentialSimulator6FD_006FD070 {
public:
    virtual void v0_006FD070();
    bool DoesOrdinanceAffectOccupant_006FD070(Occ6FD_006FD070 *o, const tOrdEffD07_006FD070 *e, int x);
    void GetOrdinanceEffectListForOccupant(Occ6FD_006FD070 *o, int x, std::list<tOrdEffD07_006FD070> *src, std::list<tOrdEffD07_006FD070> *out);
};
#pragma code_seg(".text$006FD070")
void cSC4ResidentialSimulator6FD_006FD070::GetOrdinanceEffectListForOccupant(Occ6FD_006FD070 *o, int x, std::list<tOrdEffD07_006FD070> *src, std::list<tOrdEffD07_006FD070> *out)
{
    out->clear();
    std::list<tOrdEffD07_006FD070>::iterator end = src->end();
    for (std::list<tOrdEffD07_006FD070>::iterator i = src->begin(); i != end; ++i)
    {
        if (DoesOrdinanceAffectOccupant_006FD070(o, &*i, x))
            out->push_back(*i);
    }
}
#pragma code_seg()

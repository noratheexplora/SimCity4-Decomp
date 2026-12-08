//@@block 0050F930
#include <hash_map>
#include <list>
struct H50F { size_t operator()(unsigned long v) const { return v; } };
typedef std::hash_map<unsigned long, int, H50F> M50F;
struct Svc50F {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual std::list<unsigned long> *GetGroups();
};
class AM50F {
public:
    char pad[0xa64];
    M50F groups;
    int pad2[2];
    Svc50F *svc;
    void HandleOccupantGroupChanged();
};
#pragma code_seg(".text$0050F930")
void AM50F::HandleOccupantGroupChanged()
{
    std::list<unsigned long> *l = svc->GetGroups();
    std::list<unsigned long>::iterator e = l->end();
    for (std::list<unsigned long>::iterator i = l->begin(); i != e; ++i)
    {

        if (groups.find(*i) == groups.end())
        {
            groups.insert(M50F::value_type(*i, 0));
        }

    }

}
#pragma code_seg()



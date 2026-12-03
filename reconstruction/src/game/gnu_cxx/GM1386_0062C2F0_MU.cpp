//@@block 0062C2F0
#include <hash_map>
struct cIntRule_62c2f0_0062C2F0 { char d[0xfc]; cIntRule_62c2f0_0062C2F0(); cIntRule_62c2f0_0062C2F0(const cIntRule_62c2f0_0062C2F0&); ~cIntRule_62c2f0_0062C2F0(); };
typedef std::pair<const unsigned long, cIntRule_62c2f0_0062C2F0> Pr_62c2f0_0062C2F0;
typedef std::hashtable<Pr_62c2f0_0062C2F0, unsigned long, std::hash<unsigned long>, std::_Select1st<Pr_62c2f0_0062C2F0>,
    std::equal_to<unsigned long>, std::allocator<cIntRule_62c2f0_0062C2F0> > Ht_62c2f0_0062C2F0;
struct Mp_62c2f0_0062C2F0 : Ht_62c2f0_0062C2F0 {
    cIntRule_62c2f0_0062C2F0 &Get(const unsigned long &k);
};
#pragma code_seg(".text$0062C2F0")
cIntRule_62c2f0_0062C2F0 &Mp_62c2f0_0062C2F0::Get(const unsigned long &__key)
{
    iterator __it = find(__key);
    return (__it == end() ?
        _M_insert(value_type(__key, cIntRule_62c2f0_0062C2F0())).second :
        (*__it).second);
}
#pragma code_seg()




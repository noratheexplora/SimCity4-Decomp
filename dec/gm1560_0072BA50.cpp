//@@block 0072BA50
// @place 0072BA50 ?insert_unique_noresize@?$hashtable@KKU?$hash@K@_STL@@U?$_Identity@K@2@U?$equal_to@K@2@V?$allocator@K@2@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@KU?$_Nonconst_traits@K@_STL@@KU?$hash@K@2@U?$_Identity@K@2@U?$equal_to@K@2@V?$allocator@K@2@@_STL@@_N@2@ABK@Z
#include <hash_map>
#include <hash_set>
struct Auto_48A_0048AA80_s0072BA50 {
    virtual void a0_0048AA80(); virtual void a1_0048AA80(); virtual void a2(); virtual unsigned long GetId();
    virtual void a4_0048AA80(); virtual bool Matches(int what);
};
extern std::hash_map<unsigned long, Auto_48A_0048AA80_s0072BA50 *> g_autos_B216C8_0048AA80;
struct Mgr_48A_0048AA80_s0072BA50 {
    int Collect(std::hash_set<unsigned long> *out, int what);
};
#pragma code_seg(".text$0048AA80")
int Mgr_48A_0048AA80_s0072BA50::Collect(std::hash_set<unsigned long> *out, int what)
{
    int n = 0;
    for (std::hash_map<unsigned long, Auto_48A_0048AA80_s0072BA50 *>::iterator it = g_autos_B216C8_0048AA80.begin(); it != g_autos_B216C8_0048AA80.end(); ++it) {
        Auto_48A_0048AA80_s0072BA50 *a = (*it).second;
        if (a->Matches(what)) {
            out->insert(a->GetId());
            n++;
        }
    }
    return n;
}
#pragma code_seg()





//@@block 0048AA80
#include <hash_map>
#include <hash_set>
struct Auto_48A_0048AA80 {
    virtual void a0_0048AA80(); virtual void a1_0048AA80(); virtual void a2(); virtual unsigned long GetId();
    virtual void a4_0048AA80(); virtual bool Matches(int what);
};
extern std::hash_map<unsigned long, Auto_48A_0048AA80 *> g_autos_B216C8_0048AA80;
struct Mgr_48A_0048AA80 {
    int Collect(std::hash_set<unsigned long> *out, int what);
};
#pragma code_seg(".text$0048AA80")
int Mgr_48A_0048AA80::Collect(std::hash_set<unsigned long> *out, int what)
{
    int n = 0;
    for (std::hash_map<unsigned long, Auto_48A_0048AA80 *>::iterator it = g_autos_B216C8_0048AA80.begin(); it != g_autos_B216C8_0048AA80.end(); ++it) {
        Auto_48A_0048AA80 *a = (*it).second;
        if (a->Matches(what)) {
            out->insert(a->GetId());
            n++;
        }
    }
    return n;
}
#pragma code_seg()




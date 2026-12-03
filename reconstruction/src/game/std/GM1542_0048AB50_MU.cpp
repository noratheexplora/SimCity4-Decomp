//@@block 0048AB50
#include <hash_map>
#include <hash_set>
struct Auto_48A_0048AB50_0048AB50 {
    virtual void a0_0048AB50_0048AB50(); virtual void a1_0048AB50_0048AB50(); virtual void a2(); virtual unsigned long GetId();
    virtual void a4_0048AB50_0048AB50(); virtual void a5_0048AB50_0048AB50(); virtual void a6_0048AB50_0048AB50(); virtual void GetPos(int *x, int *z);
};
extern std::hash_map<unsigned long, Auto_48A_0048AB50_0048AB50 *> g_autos_B216C8_0048AB50x_0048AB50;
struct Mgr_48A_0048AB50_0048AB50 {
    int Collect(std::hash_set<unsigned long> *out, int x, int z);
};
#pragma code_seg(".text$0048AB50")
int Mgr_48A_0048AB50_0048AB50::Collect(std::hash_set<unsigned long> *out, int x, int z)
{
    int n = 0;
    for (std::hash_map<unsigned long, Auto_48A_0048AB50_0048AB50 *>::iterator it = g_autos_B216C8_0048AB50x_0048AB50.begin(); it != g_autos_B216C8_0048AB50x_0048AB50.end(); ++it) {
        Auto_48A_0048AB50_0048AB50 *a = (*it).second;
        int ax, az;
        a->GetPos(&ax, &az);
        if (ax == x && az == z) {
            out->insert(a->GetId());
            n++;
        }
    }
    return n;
}
#pragma code_seg()






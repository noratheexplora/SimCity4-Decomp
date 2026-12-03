#include <vector>
struct A11Q_005AAD70 { unsigned id; };
struct A11Src_005AAD70 { A11Q_005AAD70* a; };
struct A11E_005AAD70 { char d[0x40]; void init(int a, int b, int c, int d2, int e, void (*fn)()); };
void A11_cb_005AAD70();
struct A11V2_005AAD70 { A11E_005AAD70* first; A11E_005AAD70* last; A11E_005AAD70* end; void resize(unsigned n); };
struct A11Eff_005AAD70 {
    char p0[0x22c]; bool b22c; char p22d[3]; A11V2_005AAD70 v2; std::vector<unsigned long> ids; A11Src_005AAD70** sfirst; A11Src_005AAD70** slast;
    void SetGeometrySource();
};
#pragma code_seg(".text$005AAD70")
void A11Eff_005AAD70::SetGeometrySource()
{
    ids.clear();
    for (A11Src_005AAD70** it = sfirst; it != slast; ++it)
    {
        if (*it)
        {
            unsigned long id = (*it)->a->id;
            ids.push_back(id);
        }
        else
        {
            unsigned long id = 0;
            ids.push_back(id);
        }
    }
    v2.resize(ids.size());
    for (A11E_005AAD70* e = v2.first; e != v2.last; ++e)
    {
        if (b22c)
            e->init(0, 4, 6, 10, 0, A11_cb_005AAD70);
        else
            e->init(0, 3, 0, 10, 0, 0);
    }
}
#pragma code_seg()

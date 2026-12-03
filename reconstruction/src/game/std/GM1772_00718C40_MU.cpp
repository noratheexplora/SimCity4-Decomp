#include <list>
struct V_718C40_00718C40 { int a[3]; V_718C40_00718C40(const V_718C40_00718C40 &o); };   // 0x459E80
struct In_718C40_00718C40 { int pad[3]; V_718C40_00718C40 val; };
struct Grp_718C40_00718C40 { char pad[0x10]; std::list<In_718C40_00718C40> a; std::list<In_718C40_00718C40> b; };
struct LV_718C40_00718C40 : std::list<V_718C40_00718C40> { void Clear_6FCBD0(); };
struct C_718C40_00718C40 {
    char pad[0x104];
    std::list<Grp_718C40_00718C40> groups;
    void Collect(std::list<V_718C40_00718C40> &out);
};
#pragma code_seg(".text$00718C40")
void C_718C40_00718C40::Collect(std::list<V_718C40_00718C40> &out)
{
    static_cast<LV_718C40_00718C40 &>(out).Clear_6FCBD0();
    std::list<Grp_718C40_00718C40>::iterator ge = groups.end();
    for (std::list<Grp_718C40_00718C40>::iterator g = groups.begin(); g != ge; ++g) {
        std::list<In_718C40_00718C40>::iterator e = (*g).a.end();
        for (std::list<In_718C40_00718C40>::iterator i = (*g).a.begin(); i != e; ++i)
            out.push_back((*i).val);
        e = (*g).b.end();
        for (std::list<In_718C40_00718C40>::iterator i = (*g).b.begin(); i != e; ++i)
            out.push_back((*i).val);
    }
}
#pragma code_seg()

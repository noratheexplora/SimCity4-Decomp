//@@block 00647E60
#include <vector>
#include <hash_map>
struct Rel_647E60_00647E60 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
struct Elem_647E60_00647E60 {
    char a[0xc];
    Rel_647E60_00647E60 *mc;
    char r[0xbc - 0x10];
    Elem_647E60_00647E60(const Elem_647E60_00647E60 &o);
    ~Elem_647E60_00647E60() { Rel_647E60_00647E60 *p = mc; if (p) p->Release(); }
};
struct H_647E60_00647E60 {
    std::hash_map<unsigned long, Elem_647E60_00647E60> m;
    void F(std::vector<Elem_647E60_00647E60> *v);
};
#pragma code_seg(".text$00647E60")
void H_647E60_00647E60::F(std::vector<Elem_647E60_00647E60> *v)
{
    std::hash_map<unsigned long, Elem_647E60_00647E60>::iterator it, end;
    it = m.begin();
    end = m.end();
    for (; it != end; ++it)
        v->push_back((*it).second);
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5

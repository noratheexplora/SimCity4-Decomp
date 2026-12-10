#include <hash_map>
struct S { int a, b, c, d; };
struct V_00809B00 { int a; S *s; };
typedef std::hash_map<unsigned, V_00809B00> HM_00809B00;
struct C { char pad[0x3c]; HM_00809B00 m; char pad2[0x70 - 0x3c - sizeof(HM_00809B00)]; int cur; void Set(int v); };
#pragma code_seg(".text$00809B00")
void C::Set(int v)
{
    if (cur != v)
    {
        while (!m.empty())
        {
            HM_00809B00::iterator it = m.begin();
            it->second.s->d = 0;
            m.erase(it);
        }
    }
    cur = v;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

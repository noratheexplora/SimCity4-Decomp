// NM 005BB6A0 grid Remove: real hash_map<unsigned,Ent{vector<X*>[3],cnt}> find/erase + std::find + vector::erase; 8-aligned iterator copy for erase reproduces the and esp,-8 frame. draft raw 22 -> 4: only the reload order of key spill vs x after the erase call
//@@block 005BB6A0
#include <hash_map>
#include <vector>
#include <algorithm>
struct X { char p[0x74]; char b74; char b75; char q[2]; unsigned pos; unsigned h; unsigned w; };
struct Ent5BB { std::vector<X*> l[3]; int cnt; };
typedef std::hash_map<unsigned, Ent5BB> HM5BB;
struct __declspec(align(8)) AIt5BB : HM5BB::iterator { AIt5BB(const HM5BB::iterator &i) : HM5BB::iterator(i) {} };
struct Self { char p[0x10]; HM5BB t; void Remove(X*); };
#pragma code_seg(".text$005BB6A0")
void Self::Remove(X* x)
{
    unsigned pos = x->pos;
    int px = (pos >> 16) - 0x4000;
    int pz = (pos & 0xffff) - 0x4000;
    for (unsigned i = 0; i < x->h; i++)
    {
        for (unsigned j = 0; j < x->w; j++)
        {
            unsigned key = ((px + i) << 16) + pz + j + 0x40004000;
            HM5BB::iterator it = t.find(key);
            if (it != t.end())
            {
                std::vector<X*> *v = &(*it).second.l[0];
                if (x->b75)
                    v += 2;
                else if (x->b74)
                    v += 1;
                X* val = x;
                std::vector<X*>::iterator f = std::find(v->begin(), v->end(), val);
                if (f != v->end())
                    v->erase(f);
                if (--(*it).second.cnt == 0)
                    t.erase(AIt5BB(it));
            }
        }
    }
}
#pragma code_seg()

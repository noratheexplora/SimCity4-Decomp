#include <list>
struct V3_2_004F0B40 { float x, m, y; };
struct Item2_004F0B40 { int a, b, n; V3_2_004F0B40 v; };
typedef std::list<Item2_004F0B40*> IL2_004F0B40;
typedef std::list<V3_2_004F0B40> VL2_004F0B40;
struct C2_004F0B40 { char pad[0x1c]; IL2_004F0B40 items; void F(float* r, VL2_004F0B40* out, int* cnt, int* sum, bool flag); };
#pragma code_seg(".text$004F0B40")
void C2_004F0B40::F(float* r, VL2_004F0B40* out, int* cnt, int* sum, bool flag)
{
    *cnt = 0;
    *sum = 0;
    IL2_004F0B40::iterator e = items.end();
    for (IL2_004F0B40::iterator i = items.begin(); i != e; ++i) {
        Item2_004F0B40* it = *i;
        if (flag) {
            float x = it->v.x;
            float y = it->v.y;
            if (!(x >= r[0] && y >= r[1] && x <= r[2] && y <= r[3]))
                continue;
        }
        out->push_front((*i)->v);
        ++*cnt;
        *sum += it->n;
    }
}
#pragma code_seg()

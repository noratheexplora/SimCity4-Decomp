//@@block 007DDB30
#include <new>
struct V3DD { float x, y, z; };
struct DItDD { V3DD* cur; V3DD* first; V3DD* last; V3DD** node; };
struct DQDD {
    DItDD start, finish; V3DD** map; unsigned mapsize;
    __forceinline bool empty() const { return start.cur == finish.cur; }
    __forceinline V3DD& back() {
        DItDD t = finish;
        if (t.cur == t.first) { --t.node; t.first = *t.node; t.last = t.first + 10; t.cur = t.last; }
        --t.cur;
        return *t.cur;
    }
    __forceinline void push_back(const V3DD& v) {
        if (finish.cur != finish.last - 1) { new (finish.cur) V3DD(v); ++finish.cur; }
        else push_back_aux(v);
    }
    void push_back_aux(const V3DD& v);
};
struct PathDD { char pad[0x14]; DQDD pts; };
struct cSC4PathViewDD {
    char pad[0x14]; PathDD* first; PathDD* cur;
    void AddPathVertex(const V3DD& v);
};
#pragma code_seg(".text$007DDB30")
void cSC4PathViewDD::AddPathVertex(const V3DD& v)
{
    PathDD* p = cur;
    if (p != first) {
        if (!p->pts.empty()) {
            V3DD& l = p->pts.back();
            float dx = l.x - v.x;
            float dz = l.z - v.z;
            if (dz * dz + dx * dx < 1e-05) return;
        }
        p->pts.push_back(v);
    }
}
#pragma code_seg()



#include <list>
#include <vector>
struct Entry { float f0; float f4; float f8; };
struct Rect { float x1; float y1; float z1; float x2; float y2; float z2; };
struct RandObj { int Range(int, int); };
extern std::vector<Entry> g_entries_b22fa0;
extern int g_count_b22f5c;
extern RandObj g_rand_b22fb0;
struct LRI {
    char state; char mode; char c2; std::vector<int> v; int n; int idx; int pos; int step;
    short Setup(int);
    __forceinline LRI(int nn) : state(1) {
        idx = 0; pos = 0; step = 1; mode = 0; n = nn; c2 = 1;
        Setup(1);
    }
};
struct TS_005CF790 {
    char pad[0x128]; std::list<int>* f128;
    char Place(Rect*, int, int*, int);
    void Fill(Rect* rects);
};
#pragma code_seg(".text$005CF790")
void TS_005CF790::Fill(Rect* rects)
{
    if (g_entries_b22fa0.size() != 0) {
        int count = g_rand_b22fb0.Range(1, 4);
        bool found = true;
        int prop;
        char used[8];
        while (count != 0 && found) {
            found = false;
            LRI it1(8);
            for (;;) {
                int cur;
                if (it1.state == 2) break;
                if (it1.mode == 0) {
                    if (it1.idx >= (int)it1.v.size()) { it1.state = 2; break; }
                    cur = it1.v[it1.idx++];
                } else {
                    if (it1.idx >= it1.n) { it1.state = 2; break; }
                    it1.pos = (it1.pos + it1.step) % it1.n;
                    it1.idx++;
                    cur = it1.pos;
                }
                if (found) break;
                Rect* r = &rects[cur];
                float w = r->x2 - r->x1;
                float d = r->z2 - r->z1;
                if (!(w > 0.0f)) continue;
                if (!(d > 0.0f)) continue;
                LRI it2(g_count_b22f5c);
                int pos = it2.pos;
                int idx = it2.idx;
                for (;;) {
                    int e;
                    if (it2.state == 2) break;
                    if (it2.mode == 0) {
                        if (idx >= (int)it2.v.size()) { it2.state = 2; break; }
                        e = it2.v[idx];
                    } else {
                        if (idx >= it2.n) { it2.state = 2; break; }
                        pos = (pos + it2.step) % it2.n;
                        e = pos;
                    }
                    idx++;
                    if (found) break;
                    Entry* en = &g_entries_b22fa0[e];
                    if (!(w > en->f4)) continue;
                    if (!(d > en->f8)) continue;
                    used[cur] = 1;
                    found = true;
                    count--;
                    if (Place(r, e, &prop, 1))
                        f128->push_back(prop);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: draft6-c; model claude-opus-5-5
// fixes-bug: draft read vb[idx] after idx++ in the first iterator (original reads vb[idx] then increments)
// improves: 005CF790

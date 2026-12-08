#include <vector>

struct E1_21 { unsigned char a; int b; int c; E1_21() : a(0), b(0), c(0) {} E1_21(const E1_21& o) { unsigned char t = o.a; int u = o.b; a = t; b = u; c = o.c; } };
struct E2_21 { int a; char b; char c; E2_21() : a(0), b(0), c(0) {} E2_21(const E2_21& o) { char t = o.b; int u = o.a; b = t; a = u; c = o.c; } };
struct T1_21 { int d[3]; void Rot(int, E1_21*); };
struct T2_21 { int d[2]; void Rot(int, E2_21*); };
struct Out21 { int m0; std::vector<E1_21> v1; std::vector<E2_21> v2; };
struct cSC4TileInfoSet21 {
    int m0; std::vector<T1_21> t1; std::vector<T2_21> t2;
    void Prep(int, Out21*); void Rotate(int, Out21*);
};
#pragma code_seg(".text$00621F30")
void cSC4TileInfoSet21::Rotate(int rot, Out21* out)
{
    Prep(rot, out);
    std::vector<T1_21>::iterator it;
    std::vector<T1_21>::iterator end1 = t1.end();
    for (it = t1.begin(); it != end1; ++it) {
        E1_21 e;
        it->Rot(rot, &e);
        out->v1.push_back(e);
    }
    for (std::vector<T2_21>::iterator it2 = t2.begin(); it2 != t2.end(); ++it2) {
        E2_21 e;
        it2->Rot(rot, &e);
        out->v2.push_back(e);
    }
}
#pragma code_seg()
// submitted: m1-a; model claude-opus-5-5
// improves: 00621F30

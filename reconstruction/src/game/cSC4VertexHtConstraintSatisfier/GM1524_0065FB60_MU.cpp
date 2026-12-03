//@@block 0065FB60
#include <hash_map>
struct H65F_0065FB60 { size_t operator()(unsigned long v) const { return v; } };
struct V65F_0065FB60 { int a, b, c, d, e, x, one; };
typedef std::hash_map<unsigned long, V65F_0065FB60, H65F_0065FB60> M65F_0065FB60;
class cSC4VertexHtConstraintSatisfier65F_0065FB60 {
public:
    int pad0[2];
    int m8, mc;
    int pad1[6];
    M65F_0065FB60 verts;
    void AddVertexToSolve(unsigned long k, int x);
};
#pragma code_seg(".text$0065FB60")
void cSC4VertexHtConstraintSatisfier65F_0065FB60::AddVertexToSolve(unsigned long k, int x)
{
    if (verts.find(k) == verts.end()) {
        V65F_0065FB60 v;
        v.a = m8;
        v.b = mc;
        v.x = x;
        v.one = 1;
        verts[k] = v;
    }
}
#pragma code_seg()



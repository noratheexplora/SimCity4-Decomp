//@@block 0065F640
#include <hash_map>
#include <list>
#include <set>
struct Less_F640_0065F640 { bool operator()(int a, int b) const { return a < b; } };
struct Obj_F640_0065F640 { int x; bool Test(float *pt, bool *ok); };
struct Edge_F640_0065F640 { int a; int b; float fx; float fy; };
typedef std::hash_map<int, Obj_F640_0065F640> M_F640_0065F640;
struct S3_F640_0065F640 {
    char p0[0x28];
    M_F640_0065F640 objs;
    char p1[0x48 - 0x28 - sizeof(M_F640_0065F640)];
    std::list<Edge_F640_0065F640> edges;
    bool F(int id, float *pos, std::set<int, Less_F640_0065F640> *out);
};
#pragma code_seg(".text$0065F640")
bool S3_F640_0065F640::F(int id, float *pos, std::set<int, Less_F640_0065F640> *out)
{
    std::list<Edge_F640_0065F640>::iterator e = edges.end();
    for (std::list<Edge_F640_0065F640>::iterator n = edges.begin(); n != e; ++n)
    {
        int k;
        if ((*n).a == id)
            k = (*n).b;
        else if ((*n).b == id)
            k = (*n).a;
        else
            continue;
        if (k < 0)
            continue;
        float pt[2];
        pt[0] = (*n).fx - pos[1];
        pt[1] = (*n).fy - pos[0];
        bool ok;
        M_F640_0065F640::iterator h = objs.find(k);
        if (h != objs.end() && !(*h).second.Test(pt, &ok))
            return false;
        if (ok)
            out->insert(k);
    }
    return true;
}
#pragma code_seg()


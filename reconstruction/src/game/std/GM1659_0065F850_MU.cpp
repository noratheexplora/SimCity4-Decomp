//@@block 0065F640
#include <hash_map>
#include <list>
#include <set>
struct Less_F640_0065F640_0065F850_0065F850 { bool operator()(int a, int b) const { return a < b; } };
struct Obj_F640_0065F640_0065F850_0065F850 { int x; bool Test(float *pt, bool *ok); };
struct Edge_F640_0065F640_0065F850_0065F850 { int a; int b; float fx; float fy; };
typedef std::hash_map<int, Obj_F640_0065F640_0065F850_0065F850> M_F640_0065F640_0065F850_0065F850;
struct S3_F640_0065F640_0065F850_0065F850 {
    char p0[0x28];
    M_F640_0065F640_0065F850_0065F850 objs;
    char p1[0x40 - 0x28 - sizeof(M_F640_0065F640_0065F850_0065F850)];
    std::list<Edge_F640_0065F640_0065F850_0065F850> edges;
    bool F(int id, float *pos, std::set<int, Less_F640_0065F640_0065F850_0065F850> *out);
};
#pragma code_seg(".text$0065F850")
bool S3_F640_0065F640_0065F850_0065F850::F(int id, float *pos, std::set<int, Less_F640_0065F640_0065F850_0065F850> *out)
{
    std::list<Edge_F640_0065F640_0065F850_0065F850>::iterator e = edges.end();
    for (std::list<Edge_F640_0065F640_0065F850_0065F850>::iterator n = edges.begin(); n != e; ++n)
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
        pt[0] = pos[0] - (*n).fx;
        pt[1] = pos[1] + (*n).fx;
        bool ok;
        M_F640_0065F640_0065F850_0065F850::iterator h = objs.find(k);
        if (h != objs.end() && !(*h).second.Test(pt, &ok))
            return false;
        if (ok)
            out->insert(k);
    }
    return true;
}



//@@block 004F1210
void *__cdecl New_5e55e0(unsigned);
struct V3_1210 { unsigned a, b, c; };
struct HN_1210 { HN_1210 *next; unsigned key; };
struct HM_1210 {
    int f0; HN_1210 **b; HN_1210 **e;
    unsigned &Idx(const unsigned &k);
};
struct Inst_1210 {
    unsigned id, grp; V3_1210 v; unsigned d; HM_1210 *owner;
    static void *operator new(unsigned n) { return New_5e55e0(n); }
    Inst_1210(unsigned i, const V3_1210 &p, unsigned dd, HM_1210 *o) : id(i), grp(0), d(dd), owner(o) { v.a = p.a; v.b = p.b; v.c = p.c; }
};
struct GL_1210 {
    int f0, f4; HM_1210 m;
    void Add(Inst_1210 *);
    unsigned char InsertInstance(unsigned id, const V3_1210 &p, unsigned d);
};
#pragma code_seg(".text$004F1210")
unsigned char GL_1210::InsertInstance(unsigned id, const V3_1210 &p, unsigned d)
{
    HM_1210 *hm;
    hm = &m;
    HN_1210 ** c_112 = hm->e;
    HN_1210 **  c_145 = hm->b;
    HN_1210 *n = c_145[id % (c_112 - c_145)];
    for (; n && n->key != id; n = n->next)
    {
        ;
    }
    HM_1210 * c_15 = hm;
    if (n != 0)
    {
        return false;
    }
    Inst_1210 *o = new Inst_1210(id, p, d, c_15);
    c_15->Idx(id) = (unsigned)o;
    Add(o);
    return true;
}
#pragma code_seg()


// submitted: devol-tool; model none (volatile removed by script)
// improves: 004F1210
// cleaner: volatile removed (automatic)

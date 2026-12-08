//@@block 0074B0D0
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Curve_0074B0D0 { float GetOutputValue(float x); };
extern Curve_0074B0D0 gReconcileCurve_0074B0D0;
struct TN_0074B0D0 { int c; TN_0074B0D0 *p; TN_0074B0D0 *l; TN_0074B0D0 *r; unsigned k; float v; };
struct Map_0074B0D0 { TN_0074B0D0 *header; };
__forceinline TN_0074B0D0 *next_0074B0D0(TN_0074B0D0 *x)
{
    if (x->r != 0) {
        x = x->r;
        while (x->l != 0)
            x = x->l;
    } else {
        TN_0074B0D0 *y = x->p;
        while (x == y->r) {
            x = y;
            y = y->p;
        }
        if (x->r != y)
            x = y;
    }
    return x;
}
struct Vert_0074B0D0 { float h; int pad[8]; };
struct HPair_0074B0D0 { void *node; void *ht; bool ok; };
struct HSet_0074B0D0 {
    char pad[0x10];
    unsigned num;                // +0x10
    void resize(unsigned n);
    HPair_0074B0D0 insert_unique_noresize(const unsigned &v);
    __forceinline HPair_0074B0D0 insert(unsigned v)
    {
        resize(num + 1);
        return insert_unique_noresize(v);
    }
};
struct Rc_0074B0D0 { int x0, z0; unsigned x1, z1; };
struct cSTETerrain_0074B0D0 {
    char p0[0x28];
    unsigned cellsX;             // +0x28
    unsigned cellsZ;             // +0x2c
    unsigned lastVX;             // +0x30
    unsigned lastVZ;             // +0x34
    unsigned vertsX;             // +0x38
    char p3c[0x6c - 0x3c];
    Vert_0074B0D0 *verts;        // +0x6c
    void ComputeCellsAndVertsAffectedByReconcilliation(Map_0074B0D0 &m, HSet_0074B0D0 &cells, HSet_0074B0D0 &vset);
};
#pragma code_seg(".text$0074B0D0")
void cSTETerrain_0074B0D0::ComputeCellsAndVertsAffectedByReconcilliation(Map_0074B0D0 &m, HSet_0074B0D0 &cells, HSet_0074B0D0 &vset)
{
    TN_0074B0D0 *c_141 = m.header;
    for (TN_0074B0D0 *it = c_141->l; it != c_141; it = next_0074B0D0(it))
    {
        unsigned idx = it->k;
        unsigned col = idx % vertsX;
        unsigned row = idx / vertsX;
        float f = gReconcileCurve_0074B0D0.GetOutputValue((float)fabs(it->v - verts[idx].h));
        int r = (int)f;
        Rc_0074B0D0 c;
        c.x0 = col - r;
        if (c.x0 < 0)
        {
            c.x0 = 0;
        }
        c.x1 = r + col;
        if (c.x1 > cellsX)
        {
            c.x1 = cellsX;
        }
        c.z0 = row - r;
        if (c.z0 < 0)
        {
            c.z0 = 0;
        }
        c.z1 = r + row;
        if (c.z1 > cellsZ)
        {
            c.z1 = cellsZ;
        }
        Rc_0074B0D0 v = c;
        if (v.x0 > 0)
        {
            --v.x0;
        }
        if (v.x1 > lastVX)
        {
            v.x1 = lastVX;
        }
        if (v.z0 > 0)
        {
            --v.z0;
        }
        if (v.z1 > lastVZ)
        {
            v.z1 = lastVZ;
        }
        int z;
        for (z = c.z0; z <= (int)c.z1; ++z)
        {
            int base = vertsX * z;
            for (unsigned i = base + c.x0; (int)i <= (int)(base + c.x1); ++i)
            {
                vset.insert(i);
            }
        }
        for (z = v.z0; z <= (int)v.z1; ++z)
        {
            int base = cellsX * z;
            for (unsigned i = base + v.x0; (int)i <= (int)(base + v.x1); ++i)
            {
                cells.insert(i);
            }
        }
    }
}
#pragma code_seg()
// submitted: e1-c; model claude-opus-5-5
// improves: 0074B0D0

//@@block 005403F0
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; };
struct PNode { PNode *next; unsigned key; Vec3 *vb; Vec3 *ve; };
struct PTable;
struct PIter { PNode *n; PTable *t; };
struct PTable {
    int hf; PNode **bb; PNode **be;
    void Begin(PIter *out);
    void Erase(PIter *it);
    __forceinline void IBegin(PIter &it)
    {
        for (unsigned i = 0; i < (unsigned)(be - bb); ++i)
            if (bb[i]) { it.n = bb[i]; it.t = this; return; }
        it.n = 0;
        it.t = this;
    }
};
__forceinline void Inc(PIter &it)
{
    PNode *old = it.n;
    it.n = it.n->next;
    if (!it.n) {
        unsigned b = old->key % (unsigned)(it.t->be - it.t->bb);
        while (!it.n && ++b < (unsigned)(it.t->be - it.t->bb)) it.n = it.t->bb[b];
    }
}
__forceinline float Dist(const Vec3 *a, const Vec3 *b)
{
    Vec3 d;
    d.x = a->x - b->x; d.y = a->y - b->y; d.z = a->z - b->z;
    return (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
}
struct PathInfo {
    char p0[0x1c]; PTable tbl;
    void RemoveDuplicatePaths();
};
#pragma code_seg(".text$005403F0")
void PathInfo::RemoveDuplicatePaths()
{
    PTable *t = &tbl;
    PIter it;
    t->Begin(&it);
    while (it.n) {
        unsigned key = it.n->key;
        PIter j;
        for (t->IBegin(j); j.n; Inc(j)) {
            unsigned k2 = j.n->key;
            if (key != k2 && ((k2 ^ key) & 0xff00ffff) == 0
                && Dist(it.n->vb, j.n->vb) < 1.0f
                && Dist(it.n->ve - 1, j.n->ve - 1) < 1.0f) {
                PIter tmp = it;
                t->Erase(&tmp);
                t->IBegin(it);
                goto next;
            }
        }
        Inc(it);
    next:;
    }
}
#pragma code_seg()





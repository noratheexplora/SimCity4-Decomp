//@@block 007CEA80
struct cRZString { void *vt; int a, b, c, d; };
bool __cdecl RZWildcardMatchStrings(const cRZString &, const cRZString &, bool);
struct Pair_s007CEA80 { int i; int v; };
struct PV_s007CEA80 { Pair_s007CEA80 *b, *e, *c; __forceinline unsigned size() const { return e - b; } __forceinline const Pair_s007CEA80& operator[](unsigned n) const { return b[n]; } };
struct Ent_s007CEA80 { unsigned i; cRZString s; };
struct EV_s007CEA80 { Ent_s007CEA80 *b, *e, *c; __forceinline unsigned size() const { return e - b; } __forceinline const Ent_s007CEA80& operator[](unsigned n) const { return b[n]; } };
struct Rec_s007CEA80 {
    char p0[0x14]; unsigned m14; unsigned m18; EV_s007CEA80 v1c; EV_s007CEA80 v28; PV_s007CEA80 v34; PV_s007CEA80 v40;
};
struct Tgt_s007CEA80 { char p[0x24]; unsigned m24; cRZString *a28; char p2[8]; float *f34; bool Run(Rec_s007CEA80 *o); };
#pragma code_seg(".text$007CEA80")

bool Tgt_s007CEA80::Run(Rec_s007CEA80 *o)
{
    unsigned i;
    if ((o->m14 ^ o->m18) != (m24 & o->m18))
        return true;
    for (i = 0; i < o->v34.size(); i++) {
        const Pair_s007CEA80 &p = o->v34[i];
        if ((float)p.v <= f34[p.i])
            return true;
    }
    for (i = 0; i < o->v40.size(); i++) {
        const Pair_s007CEA80 &p = o->v40[i];
        if ((float)p.v >= f34[p.i])
            return true;
    }
    for (i = 0; i < o->v1c.size(); i++) {
        const Ent_s007CEA80 &e = o->v1c[i];
        const cRZString &s = a28[e.i];
        if (RZWildcardMatchStrings(s, e.s, false))
            return true;
    }
    for (i = 0; i < o->v28.size(); i++) {
        const Ent_s007CEA80 &e = o->v28[i];
        const cRZString &s = a28[e.i];
        if (!RZWildcardMatchStrings(s, e.s, false))
            return true;
    }
    return false;
}
// submitted: wave17-g; model claude-opus-5-5
// fixes-bug: best draft uses volatile and inverts the return values and float compare polarity
// improves: 007CEA80

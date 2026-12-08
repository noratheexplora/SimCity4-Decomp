struct Nd6D6 { int x0, x4; float g; float f; char inq; char pad11[3]; short x; short z; char pad18[0xc]; };
struct Q6D6 { char c; void UpdateNode_006d6460(Nd6D6 *); };
struct PF6D6;
struct PF6D6 {
    char pad0[0x14]; float scale; char pad18[0x20]; int x38, x3c, x40, x44;
    char pad48[0x10c - 0x48]; int *rowc; int *colc; Q6D6 q; char pad115[0x3148 - 0x115];
    Nd6D6 **blocks; char pad314c[8]; Nd6D6 *end;
    void DoSuccessfulTrip();
};
struct It6D6 {
    Nd6D6* p; Nd6D6* be; int idx;
    It6D6(PF6D6* o) { p = o->blocks[0]; be = p + 0x1000; idx = 0; }
    Nd6D6* Next(PF6D6* o) {
        if (p == o->end) return 0;
        if (p == be) {
            p = o->blocks[++idx];
            be = p + 0x1000;
            if (p == o->end) return 0;
        }
        return p++;
    }
};
#pragma code_seg(".text$006D6780")
void PF6D6::DoSuccessfulTrip()
{
    int x0 = x38;
    int z0 = x3c;
    unsigned w = x40 - x0;
    unsigned h = x44 - z0;
    It6D6 it(this);
    Nd6D6* n;
    while ((n = it.Next(this)) != 0) {
        float hv;
        if ((unsigned)(n->x - x0) <= w && (unsigned)(n->z - z0) <= h)
            hv = 0.0f;
        else
            hv = (float)(colc[n->z] + rowc[n->x]) * scale;
        n->f = hv + n->g;
        if (n->inq)
            q.UpdateNode_006d6460(n);
    }
}
#pragma code_seg()
// submitted: c1-a; model claude-opus-5-5
// improves: 006D6780

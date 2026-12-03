struct G123_V3_005EEB70 { int x, y, z; };
struct G123_O_005EEB70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void Bounds(G123_V3_005EEB70 *lo, G123_V3_005EEB70 *hi);
};
struct G123_B_005EEB70 {
    char pad[0x3c];
    G123_V3_005EEB70 lo, hi;
    char pad2[0xa0 - 0x54];
    int a0, a4, a8, ac, b0, b4;
    void Sub_005EDC60();
    void SetBoundsFromOccupant(G123_O_005EEB70 *o);
};
#pragma code_seg(".text$005EEB70")
void G123_B_005EEB70::SetBoundsFromOccupant(G123_O_005EEB70 *o)
{
    G123_V3_005EEB70 *q = &hi;
    G123_V3_005EEB70 *p = &lo;
    o->Bounds(p, q);
    a0 = p->x; a4 = p->y; a8 = p->z;
    ac = q->x; b0 = q->y; b4 = q->z;
    Sub_005EDC60();
}
#pragma code_seg()

struct G168P2_00608D20_00608D20 { int x, y; };
struct G168P3_00608D20_00608D20 { int x, y, z; };
struct G168P4_00608D20_00608D20 { int a, b; float fx, fy; };
struct Pt168_00608D20 { int x, y; void Add(int dx, int dy) { x += dx; y += dy; } void Sub(int dx, int dy) { x -= dx; y -= dy; } };
struct Rc168_00608D20 { int l, t, r, b; void Off(int dx, int dy) { l += dx; t += dy; r += dx; b += dy; } };
struct G168_00608D20_00608D20 {
    int p0;
    G168P4_00608D20_00608D20 *d0, *d1; int d2[3];
    Rc168_00608D20 rc;
    G168P2_00608D20_00608D20 *a0, *a1; int a2[7];
    G168P2_00608D20_00608D20 *b0, *b1; int b2[1];
    G168P3_00608D20_00608D20 *c0, *c1; int c2[13];
    Pt168_00608D20 p94;
    int pad[(0xac - 0x9c) / 4];
    Pt168_00608D20 pac;
    void F(int dx, int dy);
};
#pragma code_seg(".text$00608D20")
void G168_00608D20_00608D20::F(int dx, int dy)
{
    for (G168P2_00608D20_00608D20 *p = a0, *e = a1; p != e; p++) { p->x += dx; p->y += dy; }
    for (G168P2_00608D20_00608D20 *p = b0, *e = b1; p != e; p++) { p->x += dx; p->y += dy; }
    for (G168P3_00608D20_00608D20 *p = c0, *e = c1; p != e; p++) { p->x += dx; p->y += dy; }
    for (G168P4_00608D20_00608D20 *p = d0, *e = d1; p != e; p++) { p->fx += (float)dx; p->fy += (float)dy; }
    p94.Add(dx, dy);
    pac.Sub(dx, dy);
    rc.Off(dx, dy);
}
#pragma code_seg()

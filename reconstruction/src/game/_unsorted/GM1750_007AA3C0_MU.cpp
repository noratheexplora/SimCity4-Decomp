struct R_7AA3C0_007AA3C0 { int x0, y0, x1, y1; };
struct C_7AA3C0_007AA3C0 { int a, b, c; unsigned v; void Fill(R_7AA3C0_007AA3C0 *r, unsigned *p, int stride, int step); };
#pragma code_seg(".text$007AA3C0")
void C_7AA3C0_007AA3C0::Fill(R_7AA3C0_007AA3C0 *r, unsigned *p, int stride, int step)
{
    for (int y = r->y0; y < r->y1; y++) {
        unsigned *q = p;
        p += stride;
        for (int x = r->x0; x <= r->x1; x++) {
            *q = v;
            q += step;
        }
    }
}
#pragma code_seg()

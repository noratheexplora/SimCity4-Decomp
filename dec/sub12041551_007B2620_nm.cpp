//@@block 007B2620
struct Tile { int a; char dirty; char p[3]; };
struct Rc { int l, t, r, b; };
__forceinline int FDiv(int a, int b) { int q = a / b; if (a < 0 && q * b != a) q--; return q; }
__forceinline const int& Max(const int& a, const int& b) { return a < b ? b : a; }
__forceinline const int& Min(const int& a, const int& b) { return b < a ? b : a; }
struct TSC {
	char p0[0xc]; Tile* fc; char p10[8]; int f18; int f1c; char p20[8]; int f28; int f2c; int f30; int f34;
	void InvalidateRect(const Rc* r);
};
#pragma code_seg(".text$007B2620")
void TSC::InvalidateRect(const Rc* r)
{
    int ox = f18 * f28;
    int oy = f1c * f2c;
    int q, z;
    q = FDiv(r->l - ox, f28);
    z = 0;
    int x0 = Max(z, q);
    q = FDiv(r->t - oy, f2c);
    z = 0;
    int y0 = Max(z, q);
    z = f30 - 1;
    q = FDiv(r->r - ox - 1, f28);
    int x1 = Min(z, q);
    int y1 = Min(f34 - 1, FDiv(r->b - oy - 1, f2c));
    for (int y = y0; y <= y1; y++)
    {
        for (int x = x0; x <= x1; x++)
        {
            fc[f30 * y + x].dirty = 1;
        }
    }
}
#pragma code_seg()




// submitted: pilot1-b; model claude-opus-5-5
// improves: 007B2620

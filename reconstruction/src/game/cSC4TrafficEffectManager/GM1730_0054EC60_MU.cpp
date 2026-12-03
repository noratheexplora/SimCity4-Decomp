struct Rc_0054EC60 { int x0, y0, x1, y1; void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } }; struct G90A_0054EC60_0054EC60 { int x, y, r; Rc_0054EC60 in, out; };
struct G90C_0054EC60_0054EC60 { bool F(G90A_0054EC60_0054EC60 *p); };
#pragma code_seg(".text$0054EC60")
bool G90C_0054EC60_0054EC60::F(G90A_0054EC60_0054EC60 *p)
{
    int x = p->x, y = p->y, r = p->r;
    int k = r - 1; if (k < 0) k = 0;
    p->in.Set(x - k, y - k, x + k, y + k);
    p->out.Set(x - r, y - r, x + r, y + r);
    return true;
}
#pragma code_seg()

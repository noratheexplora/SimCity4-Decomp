struct G119_P_005F4760 { int a, b; };
struct G119_V_005F4760 { G119_P_005F4760 *b, *e; int c;
    void Resize_0051FC30(unsigned n); };
struct G119_Q_005F4760 { int a, b, c, d, e; };
struct G119_C_005F4760 {
    G119_Q_005F4760 *pts; int pad[2]; int n;
    void Get(G119_V_005F4760 *out);
};
#pragma code_seg(".text$005F4760")
void G119_C_005F4760::Get(G119_V_005F4760 *out)
{
    int k = n;
    if (out->e - out->b != k)
        out->Resize_0051FC30(k);
    for (int i = 0; i < n; i++) {
        G119_Q_005F4760 *q = &pts[i];
        out->b[i].a = q->a;
        out->b[i].b = q->b;
    }
}
#pragma code_seg()

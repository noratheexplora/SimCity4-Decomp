struct G167A_7C2E50_007C2E50 { int a, b, c, d; };
struct G167B_7C2E50_007C2E50 { int a, b, c, d, e, f; };
struct G167BB_7C2E50_007C2E50 {
    int m0; char m4, m5; G167A_7C2E50_007C2E50 mn; G167B_7C2E50_007C2E50 mx;
    G167BB_7C2E50_007C2E50(int v, char x, char y, const G167A_7C2E50_007C2E50 *p, const G167B_7C2E50_007C2E50 *q);
};
#pragma code_seg(".text$007C2E50")
G167BB_7C2E50_007C2E50::G167BB_7C2E50_007C2E50(int v, char x, char y, const G167A_7C2E50_007C2E50 *p, const G167B_7C2E50_007C2E50 *q)
{
    m0 = v; m4 = x; m5 = y;
    mn = *p;
    mx.a = q->a; mx.b = q->b; mx.c = q->c; mx.d = q->d; mx.e = q->e; mx.f = q->f;
}
#pragma code_seg()

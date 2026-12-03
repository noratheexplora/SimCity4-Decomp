struct G185V3_00506280 { int a, b, c; };
#pragma code_seg(".text$00506280")
void __cdecl G185_Cp_00506280(G185V3_00506280 *p, G185V3_00506280 *e, G185V3_00506280 *d)
{
    int n = e - p;
    if (n >= 4) { int k = (((unsigned)n - 4) >> 2) + 1; n -= k * 4; do { d[0].a=p[0].a;d[0].b=p[0].b;d[0].c=p[0].c; d[1].a=p[1].a;d[1].b=p[1].b;d[1].c=p[1].c; d[2].a=p[2].a;d[2].b=p[2].b;d[2].c=p[2].c; d[3].a=p[3].a;d[3].b=p[3].b;d[3].c=p[3].c; p += 4; d += 4; } while (--k != 0); }
    if (n > 0) {
        do { d->a = p->a; d->b = p->b; d->c = p->c; p++; d++; } while (--n != 0);
    }
}
#pragma code_seg()

struct gm54R00744F10_00744F10 { int x0, y0, x1, y1; };
struct gm54G00744F10_00744F10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void Put(int idx, int v); virtual void b51(); virtual void b52(); virtual void b53(); virtual void b54(); virtual void b55(); virtual void b56(); virtual void b57(); virtual void b58(); virtual void b59(); virtual void b60(); virtual void b61(); virtual void b62(); virtual void b63(); virtual void b64(); virtual void b65(); virtual void b66(); virtual void b67(); virtual void Upd(int a, int b, gm54R00744F10_00744F10 *r, int c);
    char pad[0x38 - 4]; int stride; void M00744cf0(gm54R00744F10_00744F10 *r); void F00744F10(gm54R00744F10_00744F10 *r, int v, bool f, int c); };
#pragma code_seg(".text$00744F10")
void gm54G00744F10_00744F10::F00744F10(gm54R00744F10_00744F10 *r, int v, bool f, int c)
{
    for (int y = r->y0; y <= r->y1; y++)
        for (int x = r->x0; x <= r->x1; x++)
            Put(stride * y + x, v);
    if (f) {
        M00744cf0(r);
        Upd(1, 1, r, c);
    }
}
#pragma code_seg()

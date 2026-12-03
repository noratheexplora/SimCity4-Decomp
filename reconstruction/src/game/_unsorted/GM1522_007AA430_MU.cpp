//@@block 007AA430
struct R7AA430_007AA430 { int x0, y0, x1, y1; };
#pragma code_seg(".text$007AA430")
void __stdcall F_007AA430_007AA430(const R7AA430_007AA430 &r, int *p, int a, int b)
{
    for (int y = r.y0; y < r.y1; y++) {
        int *q = p;
        p += a;
        for (int x = r.x0; x <= r.x1; x++) {
            *q = 0;
            q += b;
        }
    }
}
#pragma code_seg()



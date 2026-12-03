struct Rn79_004BBE90 { char b[0x18]; Rn79_004BBE90(int seed); unsigned char Next(int n); };
struct Gol79_004BBE90 { char p[8]; unsigned w, h; unsigned char *a, *b; void Randomize(); };
#pragma code_seg(".text$004BBE90")
void Gol79_004BBE90::Randomize()
{
    Rn79_004BBE90 r(-1);
    for (unsigned y = 0; y < h; y++)
        for (unsigned x = 0; x < w; x++) {
            unsigned char v = r.Next(2);
            unsigned i = w * y + x;
            b[i] = v;
            a[i] = v;
        }
}
#pragma code_seg()

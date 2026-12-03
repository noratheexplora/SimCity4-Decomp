struct G38E28 { char d[28]; };
struct G38Vec { G38E28 *b, *e, *c; void F5b05a0(G38E28 *at, unsigned n, int v); void Resize(unsigned n, int v); };
G38E28 *__cdecl F5afe00(G38E28 *a, G38E28 *b, G38E28 *c, const unsigned *d, int z);
#pragma code_seg(".text$005B0840")
void G38Vec::Resize(unsigned n, int v)
{
    if (n < (unsigned)(e - b))
        e = F5afe00(e, e, b + n, &n, 0);
    else
        F5b05a0(e, n - (e - b), v);
}
#pragma code_seg()

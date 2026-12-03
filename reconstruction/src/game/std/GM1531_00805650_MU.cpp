//@@block 00805650
struct TexB805_00805650 { int Release(); };
struct Bind805_00805650 { TexB805_00805650 *p; int x[4]; ~Bind805_00805650() { if (p) p->Release(); } };
struct Mat805_00805650 { char hdr[0x10]; Bind805_00805650 b[2]; Mat805_00805650(); };
struct MatVec805_00805650 { void resize(unsigned n, const Mat805_00805650 &m); void resize(unsigned n); };
#pragma code_seg(".text$00805650")
void MatVec805_00805650::resize(unsigned n)
{
    resize(n, Mat805_00805650());
}
#pragma code_seg()

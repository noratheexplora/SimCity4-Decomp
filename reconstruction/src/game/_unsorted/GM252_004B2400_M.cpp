struct S252_004B2400 { int v[4]; };
struct L252_004B2400 {
 int a[1]; S252_004B2400* fin; S252_004B2400* eos;
 void Over(S252_004B2400* pos, const S252_004B2400& x, const char& ft, unsigned n, bool atEnd);
 void PushBack(const S252_004B2400& x);
};
#pragma code_seg(".text$004B2400")
void L252_004B2400::PushBack(const S252_004B2400& x)
{
 if (fin != eos) { if (fin) *fin = x; ++fin; }
 else { char dummy; Over(fin, x, dummy, 1, true); }
}
#pragma code_seg()

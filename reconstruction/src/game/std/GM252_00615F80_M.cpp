struct S252_00615F80 { int v[6]; };
struct L252_00615F80 {
 int a[1]; S252_00615F80* fin; S252_00615F80* eos;
 void Over(S252_00615F80* pos, const S252_00615F80& x, const char& ft, unsigned n, bool atEnd);
 void PushBack(const S252_00615F80& x);
};
#pragma code_seg(".text$00615F80")
void L252_00615F80::PushBack(const S252_00615F80& x)
{
 if (fin != eos) { if (fin) *fin = x; ++fin; }
 else { char dummy; Over(fin, x, dummy, 1, true); }
}
#pragma code_seg()
